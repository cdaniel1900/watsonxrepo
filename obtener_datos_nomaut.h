/**************************************************************************************************/
/* ---------------------------------- General Information --------------------------------------- */
/*                                                                                                */
/* Source File Name : obtener_datos_nomaut.h                                                      */
/* Project    : BPS                                                                               */
/* Module     : Recaudacion - RUR - Nominas Automaticas - RAUT_GENERA                             */
/* Release    : 1.0                                                                               */
/* Author     : Sergio Capretti                                                                   */
/* Date       : Martes 15 de Setiembre de 2009                                                    */
/* Purpose    : Funciones para obtener datos de la persona en la Generacion de Nominas Automaticas*/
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
/*  25501  15/09/2009  Sergio Capretti    Se genera este .h, al cual se le asocian todas las      */
/*                                        funciones del fuente obtener_datos_nomaut.pc            */
/*  25583  14/12/2009  Sergio Capretti    Se agrega parametro pTipoContribuyente a la firma de    */
/*                                        la función Ajustar_Seguro_Salud_IcRu                    */
/*  26945  21/01/2011  Sergio Capretti    Se agrega nueva función Obtengo_Valor_Hmd               */
/*                                        Cambia firma de Obtener_Rem_Imp_Sd                      */
/*  27878  05/06/2012  Robert Bozzo       Se agrega parametro a Obtener_Dias_Trabajados_IcRu para */
/*                                        los nuevos colectivos Mides (solo para IC)              */
/*  30999  4/08/2016   Felipe Palacios    Se agrega el vinculo funcional para condicionar en caso */
/*                                        del vinculo funcional 115 el calculo de la remuneracion */
/*                                        minima a Obtener_Rem_Imp_Sd                             */
/*  32041 05/01/2018   S.L y B.B.                                                                 */
/*  32969 31/05/2019   B.B.               Agrega parametro a la funcion Ajustar_Seguro_Salud_IcRu */
/*  34359 18/10/2021   B.B.               Nuevas parámetros para obtener coeficiente S.V. VF 115  */
/*================================================================================================*/

#ifndef _RAUT_GENERA_OBTENER_DATOS_
#define _RAUT_GENERA_OBTENER_DATOS_

#include "rnom_defines_nomaut.h"


int Mapeo( char * chQueMapeo,
           char * chClaveExt,
           char * retorno);

int Obtener_Causal_Baja ( long   l_CausalEgreso, short i_CausalEgreso,
                          char * FechaHasta,     short i_FechaHasta,
                          int    l_AnioMesProceso,
                          long * l_CausalBaja);

int Obtener_Tipo_Remuneracion_IcRu( int    vf,
                                    long * l_TipoRemuneracion );

int Obtener_Dias_Trabajados_IcRu( long    pNroIntEmp,                       /* NRO EMPRESA        */
                                  int     pCodCaja,                         /* CAJA               */
                                  int     pAnioMes,                         /* MES CARGO          */
                                  long    pPersId,                          /* PERS IDENTIFICADOR */
                                  int     pAcumLab,                         /* ACUMULACION LABORAL*/
                                  int     pVincFuncional,                   /* VINCULO FUNCIONAL  */
                                  char  * pFechaIngreso,                    /* FECHA INGRESO      */
                                  char  * pFechaEgreso, short  pBoolFechaEgreso,  /* FECHA EGRESO */
                                  int     pTipoContribuyente,          /* 27878 - para MIDES IC */
                                  int   * outDiasTrabajados,          /* OUT - DIAS TRABAJADOS    */
                                  int   * outDiasSubsidios);          /* OUT - DIAS en SUBSIDIOS  */


int Obtener_Rem_Imponible_Ic( long     pNroIntEmp,                       /* EMPRESA               */
                              long     argNroIntContr,                   /* Contribuyente         */
                              int      pTipoAportacion,                  /* APORTACION            */
                              int      pAnioMesCargo,                    /* MES CARGO             */
                              int      pTipoContribuyente,               /* TIPO CONTRIBUYENTE    */
                              long     pPersIdentificador,               /* IDENTIFICADOR PERSONA */
                              int      pAcumLaboral,                     /* ACUMULACION LABORAL   */
                              int      pVincFuncional,                   /* VINCULO FUNCIONAL     */
                              char   * pFechaIngreso,                    /* FECHA INGRESO         */
                              char   * pFechaEgreso, short pBoolEgreso,  /* FECHA EGRESO          */
                              short    pBoolCalcSubsidios,               /* FLAG de SUBSIDIOS     */
                              double * outRemImponible);           /* OUT - REMUNERACION IMPONIBLE */

int Obtengo_Valor_Smd( int      anio_mes,
                       char   * residencia,
                       double * out_valor);

int Obtengo_Valor_Hmd( int      anio_mes,
                       double * out_valor);

int  Obtener_Salario_Vacacional_SD(Tnomautsd nomaut, Tinomautsd inomaut,
                                    int  anio_mes_proceso,
                                    TEmpresas_nomaut argEmpNomaut,     // 34359
                                    long     argSSPersona,              // 34359
                                    double   argRemuneracionCpto1,     // 34359
                                    double * subtotal_salario_vacacional,
                                    double * salario_vacacional,
                                    char * bandera_salario_vacacional);

int Obtener_Seguro_Salud_Sd( TEmpresas_nomaut  emp_nomaut,              /* DATOS de la EMPRESA    */
                             Tnomautsd nomaut, Tinomautsd inomaut,      /* DATOS de la PERSONA    */
                             double   pRemuneracion,                    /* REMUNERACION calculada */
                             int      pDiasSubsidios,                   /* DIAS es SUBSIDIOS      */
                             int      pHayProrrateos,                   /* FLAG de PRORRATEOS     */
                             long     pJornalesProrrateados,            /* JORNALES PRORRATEADOS  */
                             long     pHorasProrrateadas,               /* HORAS PRORRATEADAS     */
                             long   * outSeguroSalud);            /* OUT - SEGURO de SALUD        */

int Obtener_SubTotal_Salario_Vacacional_Sd(double remuneracion_sdf,
                                           char * fecha_ingreso,
                                           short i_fecha_ingreso,
                                           char * fecha_egreso,
                                           short i_fecha_egreso,
                                           int anio_mes_cargo,
                                           double * subTotal_Salario_Vacacional);

int Ajustar_Seguro_Salud_IcRu( long     pNroIntEmp,                  /* NRO EMPRESA               */
                               long     pNroIntContr,                /* NRO CONTRIBUYENTE         */
                               int      pCodCaja,                    /* CAJA                      */
                               int      pAnioMes,                    /* MES CARGO                 */
                               long     pPersId,                     /* PERS IDENTIFICADOR        */
                               int      pAcumLaboral,                /* ACUMULACION LABORAL       */
                               int      pHaySubsidios,               /* FLAG si HAY o no SUBSIDIOS*/
                               int      pDiasTrabajados,             /* DIAS TRABAJADOS           */
                               double   pRemImponible,               /* REMUNERACION IMPONIBLE    */
                               int      pTipoContribuyente,          /* TIPO CONTRIBUYENTE        */
                               int      pVincFunc,                /* Ssa 32969  */
                               long   * inOutSeguroSalud);  /* IN-OUT - SEGURO de SALUD           */

int Obtener_Seguro_Salud_no_6( long   pNroIntEmp,                        /* EMPRESA               */
                               long   pNroIntContr,                      /* CONTRIBUYENTE         */
                               int    pCodCaja,                          /* APORTACION            */
                               int    pAnioMes,                          /* MES de CARGO          */
                               long   pPersIdentificador,                /* IDENTIFICADOR PERSONA */
                               int    pAcumLaboral,                      /* ACUMULACION LABORAL   */
                               long * outSeguroSalud);             /* OUT - SEGURO SALUD          */

int Obtener_Rem_Imp_Sd (double   vl_remuneracion_tabla,                  /* REMUNERACION SDF      */
                        long     tipo_remuneracion,                      /* MENSUAL o JORNALERO   */
                        long     cant_jrs_ent,                           /* JORNALES PRORRATEADOS */
                        long     cant_jrs_tabla,                         /* JORNALES SDF          */
                        long     hs_prorr_ent,                           /* HORAS SEMAN. PRORRAT. */
                        long     hs_declaradas_tabla,                    /* HORAS SEMANALES SDF   */
                        char   * residencia,                             /* MONTEVIDEO o INTERIOR */
                        int      anio_mes_proceso,                       /* MES CARGO             */
                        int      vinculo_funcional,                      /*VINCULO FUNCIONAL      */
                        double * out_rem_imp );                    /* OUT - REMUNERACION IMPONIBLE*/

int Obtener_Rem_Imp_NConceptos_Sd (double    vl_remuneracion_tabla,
                                    long     tipo_remuneracion,
                                    long     cant_jrs_ent,
                                    long     cant_jrs_tabla,
                                    long     hs_prorr_ent,
                                    long     hs_declaradas_tabla,
                                    double * out_rem_imp );

int Corresponde_Aguinaldo( int    anio_mes_desde,
                           long   causal_baja,
                           int    argVF,         /* Ssa 34811 */
                           char * fecha_ingreso,
                           int  * anio_mes_ing,
                           char * bandera_aguinaldo);

int Corresponde_Salario_Vacacional_Sd( int    anio_mes_desde,
                           long   causal_baja,
                           char * bandera_salario_vac);

int Obtener_Dias_Subsidio_Sd( TEmpresas_nomaut emp_nomaut,
                              int    pAnioMes,
                              long   pPersId,
                              char * pAcumLab,
                              char   pDesdeActiv[LEN_FECHA+1], short  i_pDesdeActiv,
                              char   pHastaActiv[LEN_FECHA+1], short  i_pHastaActiv,
                              int  * outDiasSubsidios);

int Obtener_Dias_Subsidio_IC ( char   pDesdePeriodo[],                 /* FECHA DESDE           */
                               char   pHastaPeriodo[], short i_pHastaPeriodo,  /* FECHA HASTA   */
                               long   pNroIntEmp,                      /* EMPRESA               */
                               int    pCodAportacion,                  /* APORTACION            */
                               int    pMesCargo,                       /* MES CARGO             */
                               long   pPersId,                         /* IDENTIFICADOR PERSONA */
                               int    pAcumLab,                        /* ACUMULACION LABORAL   */
                               char   pFechaIngreso[],                 /* FECHA INGRESO  34084  */
                               short  pFlagDiasDesempleo,              /* FLAG DESEMPLEO        */
                               short  pFlagDiasEnfermedad,             /* FLAG ENFERMEDAD       */
                               short  pFlagDiasMaternidad,             /* FLAG MATERNIDAD       */
                               int  * outDiasSubsidios);          /* OUT - DIAS en SUBSIDIOS     */

int Obtener_Prorrateos_SD(Tnomautsd nomaut, Tinomautsd inomaut,
                          TEmpresas_nomaut emp_nomaut,
                          int    pDiasSubsidios,
                          int    pAnioMes,
                          int  * outHayProrrateos,
                          long * outJornalesProrrateados,     /* Jornales Prorrateados*/
                          long * outDiasProrreateados,       /* Dias Prorrateados    */
                          long * outHorasProrrateadas);      /* Horas Prorrateadas   */

 int Obtener_Aguinaldo_Sd(Tnomautsd  info_per , Tinomautsd i_info_per,
                          TEmpresas_nomaut TEmp,
                          int      anio_mes_ing,
                          char   * bandera_aguinaldo,
                          double * aguinaldo,
                          char   * acumulacion_laboral);

int Obtener_Dia_Baja (long    l_CausalEgreso, short i_CausalEgreso,
                      char  * FechaHasta,     short i_FechaHasta,
                      long    l_AnioMesProceso,
                      short * out_dia_baja);

int  Obtener_Codigo_Exo_Ic( TEmpresas_nomaut TEmp,
                            long * out_exoner);

int  ObtengoNroIntPer( long   vl_pers_identificador,
                       long * vl_nro_int_per);

int BuscarDatosPersona( long        vl_pers_identificador,
                        Tnomautsd * nomaut);

int  BuscarDatosFijos_SD(Tnomautsd *nomaut,
                         TEmpresas_nomaut emp_nomaut,
                         int p_anio_mes_desde,
                         int pa_forma_utilizacion );

      /* -------   SSA 34778 -  nueva funcion "interna" que busca VF, SS y CE en GAFI  -----------  */
int Obtener_VF_SS_CE_GAFI( long   pNroIntEmp,                               /* EMPRESA               */
                        long   pNroIntContr,                             /* CONTRIBUYENTE         */
                        int    pTipoAportacion,                          /* APORTACION            */
                        int    pAnioMesCargo,                            /* MES de CARGO          */
                        long   pPersIdentificador,                       /* IDENTIFICADOR PERSONA */
                        int    pAcumLaboral,                             /* ACUMULACION LABORAL   */
                        int  * outVinculoFuncional,                /* OUT - VINCULO FUNCIONAL     */
                        long * outSeguroSalud,                      /* OUT - SEGURO SALUD          */
                        int  * outComputoEspecial );                 /* OUT - COMPUTO ESPECIAL    */


int Obtener_VF_SS_GAFI( long   pNroIntEmp,                               /* EMPRESA               */
                        long   pNroIntContr,                             /* CONTRIBUYENTE         */
                        int    pTipoAportacion,                          /* APORTACION            */
                        int    pAnioMesCargo,                            /* MES de CARGO          */
                        long   pPersIdentificador,                       /* IDENTIFICADOR PERSONA */
                        int    pAcumLaboral,                             /* ACUMULACION LABORAL   */
                        int  * outVinculoFuncional,                /* OUT - VINCULO FUNCIONAL     */
                        long * outSeguroSalud);                    /* OUT - SEGURO SALUD          */

int BuscarDatosPersona_IcRu( long   vl_pers_identificador,
                             long * vl_pais_emisor,
                             char * vl_tipo_documento,
                             char * vl_nro_documento,
                             TPersonas *persona, TiPersonas *ipersona );

int Proceso_Diciembre_2007( TEmpresas_nomaut  emp_nomaut,
                            Tnomautsd *nomaut, Tinomautsd  inomaut,
                            int    p_anio_mes_ing,
                            char * acumulacion_laboral );

int Obtengo_Cuota_Parte_Junio_2007( TEmpresas_nomaut  TEmp,
                                    Tnomautsd info_per, Tinomautsd i_info_per,
                                    int      p_anio_mes_ing,
                                    double * p_monto_cuota_parte,
                                    char   * p_acumulacion_laboral );

int Obtener_Seguro_Salud_Amparante_Gafi(long pers_identificador,
                                        long tit_nro_int_emp,
                                        long tit_nro_int_contr,
                                        int tit_cod_caja,
                                        int acumulacion_laboral,
                                        int anio_mes_cargo,
                                        long *seguro_salud_amp);

int Obtener_Seguro_Salud_Amparante(   TEmpresas_nomaut  emp_nomaut,
                                       Tnomautsd nomaut,
                                       double   pRemuneracion,
                                       long vCantHoras,
                                       long   vCantJornales,
                                       long  argSegSalud,
                                       long * seguro_salud) ;

int ObtenerPresentismo_SD( TEmpresas_nomaut TEmp,
                           long pers_id,
                           int ac_lab,
                           int aniomes,
                           double remu_sueldo,
                           double remu_aguinaldo,
                           char * bandera_aguinaldo,
                           double * remu_prima);

#endif
/* EOF */

