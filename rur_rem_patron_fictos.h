/**************************************************************************************************/
/* ---------------------------------- General Information --------------------------------------- */
/*                                                                                                */
/* Source File Name : rur_rem_patron_fictos.h                                                     */
/* Project    : BPS                                                                               */
/* Module     : Recaudacion - RUR - Nominas Automaticas - RAUT_GENERA                             */
/* Release    : 1.0                                                                               */
/* Author     : Sergio Capretti                                                                   */
/* Date       : Martes 15 de Setiembre de 2009                                                    */
/* Purpose    : Funciones para calcular la remuneración de los patrones de Industria y Comercio   */
/*              según Fictos.                                                                     */
/*                                                                                                */
/* ---------------------------------- Technical Information ------------------------------------- */
/*                                                                                                */
/* PreCompiler  : Oracle Pro*C/C++: Release 9.2.0.8.0                                             */
/* Compiler     : IBM xlC C/C++ 5.0.1.0                                                           */
/*                                                                                                */
/* ---------------------------------------- Contents -------------------------------------------- */
/*                                                                                                */
/* Functions    :                                                                                 */
/*                                                                                                */
/* ---------------------------------------- History --------------------------------------------- */
/*                                                                                                */
/* History of changes   :                                                                         */
/*                                                                                                */
/*   SSA     Fecha      Responsable         Observaciones                                         */
/* ------- ---------- ------------------  ------------------------------------------------------- */
/*  25501  15/09/2009  Sergio Capretti    Versión Inicial                                         */
/*  27804  09/02/2012  Sergio Capretti    Incorporación MONOTRIBUTO MIDES - Opcion Fictos = 'D'   */
/*  33311  30/12/2019  B.B.               Contemplar Empresas de tipo SAS                         */
/*  34459  20/12/2021  B.B.               Monotributo Privados de libertad - Opcion Fictos = 'P'  */
/*================================================================================================*/


#ifndef _RUR_REM_PATRON_FICTOS_
#define _RUR_REM_PATRON_FICTOS_

 /* CATEGORIAS DE SUELDO (de acuerdo a registro T_Sueldo_Ficto) */
#define REM_FICTO_CATSDO_MONOTRIBUTO  "M"       /* Opcion MONOTRIBUTO       */
#define REM_FICTO_CATSDO_MONO_MIDES   "D"       /* Opcion MONOTRIBUTO MIDES */
#define REM_FICTO_CATSDO_BASEFICTA    "B"       /* Opcion BASES FICTAS      */
#define REM_FICTO_CATSDO_CATEGORIA    "C"       /* Opcion CATEGORIA         */
#define REM_FICTO_CATSDO_SAS_BF       "S"       /* 33311 - Bases Fictas SAS (sociedad anónima simplificada)  */
#define REM_FICTO_CATSDO_MONO_PPL     "P"       /* Opcion MONOTRIBUTO PERSONAS PRIVADAS DE LIBERTAD */


  /* ------------------------------------------------------------------------------- */
  /*  Estructuras para leer la informacion de T_SUELDO_FICTO_ATYR necesaria para el  */
  /*  para el calculo de la Remuneracion IC  ( SSA 8990 )                            */
  /* ------------------------------------------------------------------------------- */
typedef struct {
    char  fecha_vigencia[LEN_FECHA+1];
    char  fecha_hasta[LEN_FECHA+1];
    short cat_sdo_ficto;
    int   bases_fictas;
    char  tipo_opcion[2];
}TSueldo_ficto;

typedef struct {
    short fecha_vigencia;
    short fecha_hasta;
    short cat_sdo_ficto;
    short bases_fictas;
    short tipo_opcion;
}TiSueldo_ficto;


    // ==> SSA 34554 - eliminamos pNroIntPersona,  y se agrega el argNroIntContr
int Obtener_Rem_Patron_Fictos( long     pNroIntEmp,                      /* EMPRESA               */
                               long     argNroIntContr,                  /* SSA 34554            */
                               int      pTipoAportacion,                 /* APORTACION            */
                               int      pTipoContribuyente,              /* TIPO CONTRIBUYENTE    */
                               int      pAnioMesCargo,                   /* MES CARGO             */
                               long     pPersIdentificador,              /* IDENTIFICADOR PERSONA */
                               int      pAcumLaboral,                    /* ACUMULACION LABORAL   */
                               int      pVincFuncional,                  /* VINCULO FUNCIONAL     */
                               char   * pFechaIngreso,                   /* FECHA INGRESO         */
                               char   * pFechaEgreso, short pBoolEgreso, /* FECHA EGRESO          */
                               short    pBoolCalcSubsidios,              /* FLAG de SUBSIDIOS     */
                               double * outRemImponible) ;

 
    // ==> SSA 34554 - cambia el pNroIntPersona por pPersId,  y se agrega el argNroIntContr
int Declaro_Cursor_RemFictos( long   pNroIntEmp,
                              long   argNroIntContr,
                              int    pAnioMes,
                              long   pPersId,
                              char * pFechaIngreso,
                              char * pFechaEgreso, short pBoolEgreso );

int Leo_Cursor_RemFictos( TSueldo_ficto  * outInfoFictos,
                          TiSueldo_ficto * i_outInfoFictos);

int Cierro_Cursor_RemFictos(
                            int pError);

int Determino_Cant_Bf(int tcontr,
                      TSueldo_ficto tupla,
                      TiSueldo_ficto inds,
                      int *  out_cant_bf);


#endif
/* EOF */

