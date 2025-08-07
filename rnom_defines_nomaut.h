#ifndef _RAUT_GENERA_DEFINES_
#define _RAUT_GENERA_DEFINES_


#define DISTRIBUCION 'D'
#define UHL 'H'
#define O 'O'
#define MAX_ERRORES      80
#define DEFECTO_MAPEO    -1
#define CANT_PARAM_EXE    3
#define COD_ERR_INICIAL 601
#define AC_LAB_INICIAL    1
/* Agregado por SSA 30050 */
#define MAX_CONCEPTOS     6



/*  CODIGOS DE ERROR REPORTADOS  */
#define ERR_NO_INFO_PERSONA 601
#define ERR_SIN_BASEFICTA   603
#define ERR_SIN_ACTIVIDAD   604
#define ERR_CEGRESO_99      605
#define ERR_NO_DOCUMENTO    606
#define ERR_N_PERS_ID       607
#define ERR_NO_COBERTURA    608
#define ERR_TIPO_OP_NULO    609
#define ERR_NO_INFO_CONTR   610
#define ERR_NO_INFO_EMPR    611
#define ERR_MAPEO_VINFUNC   613
#define ERR_MAPEO_SSALUD    614
#define ERR_MAPEO_TIPOREM   615
#define ERR_SIN_ACTIV_GAFI  616
#define ERR_SIN_SSALUD_GAFI 617
#define ERR_N_ACTIV_GAFI    618
#define ERR_N_SSALUD_GAFI   619
#define ERR_TOOM_ESTADO_EMP 620
#define ERR_SIN_ESTADO_EMP  621
#define ERR_SIN_DOCUM_PERS  627
#define ERR_SIN_NOMINA_RNOM 628
#define ERR_TOOM_OPC_DISSE  629
#define ERR_SOLAPAMIENTO    631
#define ERR_CAT_SDO_NULO    632
#define ERR_SIN_VAR_PAGOS   637
#define ERR_BAJA_SIN_INFO   638
#define ERR_P_DIAS_SUBSIDIO 641
#define ERR_NO_INF_REG_DOM  642
#define ERR_SDF_NOT_FOUND   643 /* No se encontraron datos en SDF*/
#define ERR_SDF_TOOMANY_ROW 644 /* Hay conceptos duplicados en SDF*/
#define ERR_SDF_CON_REG_DOM 645 /* Error al realizar consultas en SDF*/
#define ERR_SDF_REM_MIN     646 /* Remuneracion Imp. por debajo del Minimo*/
#define ERR_PRESENTISMO_SD  649 /* Erro al obtener Prima por Presentismo SD*/
#define ERR_K_DOMESTICA     650 /* SSA 30999 Erro al consultar el package K_DOMESTICA especificamente la funcion F_CALC_DIAS_LICENCIA*/
#define ERR_SS_AMPARANTE_GAFI     651 /* SSA 31438 Erro al consultar la Interfaz P_ACTI_OBT_SEG_SALUD de GAFI*/
#define ERR_TIPO_OP_MAL_SAS 652   /* Exclusivo para los VFs de empresas SAS, que se les controla el Tipo de Opcion correcta en Fictos */

/*  Codigos de APORTACION ( CAJA )  */
#define CONSTRUCCION        4
#define INDUSTRIA_COMERCIO  1
#define SERV_DOMESTICO     48
#define RURAL               3


/* TIPOS de Contribuyentes   */
#define UNIP_SIN_DEP       41
#define UNIP_SIN_CTA       43 /* Unipersonal sin dep. sin cuota */
#define UNIP_CTA_TIT_CON   44 /* Unip. sin dep. con cuota titular y cónyuge */
#define UNIP_CTA_TIT_O_CON 45 /* Unip. sin dep. con cuota titular o cónyuge */
#define SUC_SIN_DEP        50
#define VEND_DIARIOS       51
#define TURF_SIN_DEP       52
#define STUD_SIN_DEP       53
#define PROPIET_INDIV      91
#define SRL_SIN_DEP        92
#define SHECHO_SIN_DEP     94
#define SCIVIL_SIN_DEP     98  /* Sociedad civil sin dependientes  */


/*  Tipos de Registro en RNOM  */
#define PERSONAL      3
#define ACTIVIDAD     4
#define REMUNERACION  5


/* Mes de Principio y Fin de cada semestre de Aguinaldo  */
#define INI_SEM      6
#define FIN_SEM      12


 /* Valores para el Orden de Validacion de las Nominas a Generar*/
#define ORDEN_RETROACTIVA 10;
#define ORDEN_NORMAL      20;


 /* Indicador de situacion de rectificativa para actualizar Empresas_Nomaut*/
#define RECT_NORMAL        1
#define RECT_RETROACTIVA   2
#define RECT_SIN_EFECTO    3


/* Indicador del Tipo de Movimiento (comparación normal o baja retroactiva) */
#define CMP_NORMAL       'N'
#define CMP_RETROACTIVA  'B'


  /* ---------------------------------------------------------- */
  /*  Estructura para cargar informacion desde EMPRESAS_NOMAUT  */
  /*                   (DATOS - TEmpresas_nomaut )              */
  /* ---------------------------------------------------------- */
typedef struct {
    long  empna_id;
    int   tit_cod_caja;
    long  tit_nro_int_emp;
    long  tit_nro_int_contr;
    int   sec_cod_caja;
    long  sec_nro_int_emp;
    long  sec_nro_int_contr;
    char  nro_obra[15] ;
    int   anio_mes_desde;
    int   anio_mes_hasta;
    long  secuencia;
    char  origen_migracion[2];
    int   tipo_contribuyente;
    char  fecha_migracion[LEN_FECHA + 1];
    char  usuario_solicitud[25];
    long  agemi_numero;
    long  correlativo_nomaut;
    char  fecha_presentacion[LEN_FECHA + 1];
}TEmpresas_nomaut;

  /* ---------------------------------------------------------- */
  /*  Estructura para cargar informacion desde EMPRESAS_NOMAUT  */
  /*                   (NULOS - TEmpresas_nomaut )              */
  /* ---------------------------------------------------------- */
typedef struct {
    short i_empna_id;
    short i_tit_cod_caja;
    short i_tit_nro_int_emp;
    short i_tit_nro_int_contr;
    short i_sec_cod_caja;
    short i_sec_nro_int_emp;
    short i_sec_nro_int_contr;
    short i_nro_obra;
    short i_anio_mes_desde;
    short i_anio_mes_hasta;
    short i_secuencia;
    short i_origen_migracion;
    short i_tipo_contribuyente;
    short i_fecha_migracion;
    short i_usuario_solicitud;
    short i_agemi_numero;
    short i_correlativo_nomaut;
    short i_fecha_presentacion;
}TiEmpresas_nomaut;




  /* ------------------------------------------------------------------------------- */
  /*  Estructura para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para INDUSTRIA Y COMERCIO                                                   */
  /*                                                ( DATOS )                        */
  /*  SSA 34778 - Se agrega el dato Computo Especial a la estructura.                */
  /* ------------------------------------------------------------------------------- */
typedef struct {
    long  pers_identificador;
    int   acumulacion_laboral;
    char  fecha_inicio[LEN_FECHA+1];
    char  fecha_cese[LEN_FECHA+1];
    long  causal_egreso;
    long  seguro_salud;
    int   vinculo_funcional;
    int   computo_especial;
    long  nro_int_per;
    char  nro_documento[17];
    long  pais_emisor_doc;
    char  tipo_documento[3];
    long  relacion_laboral;
    char  tiene_actividad[2];
    char  clave_per[15];
} Tnomaut;

  /* ------------------------------------------------------------------------------- */
  /*  Estructura para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para INDUSTRIA Y COMERCIO                                                   */
  /*                                                ( NULOS )                        */
  /* ------------------------------------------------------------------------------- */
typedef struct {
    short i_pers_identificador;
    short i_acumulacion_laboral;
    short i_fecha_inicio;
    short i_fecha_cese;
    short i_causal_egreso;
    short i_seguro_salud;
    short i_vinculo_funcional;
    short i_computo_especial;          /* SSA 34778 */
    short i_nro_int_per;
    short i_nro_documento;
    short i_pais_emisor_doc;
    short i_tipo_documento;
    short i_relacion_laboral;
    short i_tiene_actividad;
    short i_clave_per;
} Tinomaut;




  /* ------------------------------------------------------------------------------- */
  /*  Estructura para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para RURAL                                                                  */
  /*                                                ( DATOS )                        */
  /* ------------------------------------------------------------------------------- */
typedef struct {
    long  pers_identificador;
    int   acumulacion_laboral;
    char  fecha_inicio[LEN_FECHA+1];
    char  fecha_cese[LEN_FECHA+1];
    long  causal_egreso;
    long  seguro_salud;
    int   vinculo_funcional;
    long  nro_int_per;
    char  nro_documento[17];
    long  pais_emisor_doc;
    char  tipo_documento[3];
    long  relacion_laboral;
    char  tiene_actividad[2];
    char  clave_per[15];
    long  cod_disse;
}Tnomautru;

  /* ------------------------------------------------------------------------------- */
  /*  Estructura para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para RURAL                                                                  */
  /*                                                ( NULOS )                        */
  /* ------------------------------------------------------------------------------- */
typedef struct {
    short i_pers_identificador;
    short i_acumulacion_laboral;
    short i_fecha_inicio;
    short i_fecha_cese;
    short i_causal_egreso;
    short i_seguro_salud;
    short i_vinculo_funcional;
    short i_nro_int_per;
    short i_nro_documento;
    short i_pais_emisor_doc;
    short i_tipo_documento;
    short i_relacion_laboral;
    short i_tiene_actividad;
    short i_clave_per;
    short i_cod_disse;
}Tinomautru;




  /* -------------------------------------------------------------------------------- */
  /*  Estructuras para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para SERVICIO DOMESTIVO                                                      */
  /*                                                ( DATOS )                         */
  /* -------------------------------------------------------------------------------- */
typedef struct {
    short  concepto;
    double remuneracion;
}TconceptoIRPF;

typedef struct {
    char          fecha_inicio[LEN_FECHA+1];
    char          fecha_cese[LEN_FECHA+1];
    long          cant_jornales;
    char          complemento_disse[2];
    long          causal_egreso;
    long          seguro_salud;          /* SSA 29672 */
    int           vinculo_funcional;     /* SSA 29672 */
    char          residencia[2];
    double        coeficiente_smn;
    char          clave_per[15];
    long          nro_int_per;
    long          pais_emisor_doc;
    char          tipo_documento[3];
    int           acumulacion_laboral;
    long          pers_identificador;
    long          tipo_remuneracion;
    double        remuneracion;
    long          horas_semanales;
    TconceptoIRPF conceptos_irpf[MAX_CONCEPTOS+1];
    int           cant_Nconceptos;
}Tnomautsd ;

  /* -------------------------------------------------------------------------------- */
  /*  Estructuras para cargar informacion de las PERSONAS en relación a la ACTIVIDAD  */
  /*     Para SERVICIO DOMESTIVO                                                      */
  /*                                                ( NULOS )                         */
  /* -------------------------------------------------------------------------------- */
typedef struct {
    short i_concepto;
    short i_remuneracion;
}TiconceptoIRPF;

typedef struct {
    short          i_fecha_inicio;
    short          i_fecha_cese;
    short          i_cant_jornales;
    short          i_complemento_disse;
    short          i_causal_egreso;
    short          i_seguro_salud;        /* SSA 29672 */
    short          i_vinculo_funcional;   /* SSA 29672 */
    short          i_residencia;
    short          i_coeficiente_smn;
    short          i_clave_per;
    short          i_nro_int_per;
    short          i_pais_emisor_doc;
    short          i_tipo_documento;
    short          i_acumulacion_laboral;
    short          i_pers_identificador;
    short          i_tipo_remuneracion;
    short          i_remuneracion;
    short          i_horas_semanales;
    TiconceptoIRPF i_conceptos_irpf[MAX_CONCEPTOS+1];
}Tinomautsd ;



  /* ----------------------------------------------------- */
  /*  Estructuras para cargar informacion de las PERSONAS  */
  /* ----------------------------------------------------- */
typedef struct {
    char  apellido_1[31];
    char  apellido_2[31];
    char  nombre_1[31];
    char  nombre_2[31];
    char  fecha_nacimiento[LEN_FECHA+1];
    long  sexo;
    long  nacionalidad;
}TPersonas;

typedef struct {
    short iapellido_1;
    short iapellido_2;
    short inombre_1;
    short inombre_2;
    short ifecha_nacimiento;
    short isexo;
    short inacionalidad;
}TiPersonas;


  /* ------------------------------------------------------------------- */
  /*  Estructuras para cargar informacion del DOCUMENTO de las PERSONAS  */
  /* ------------------------------------------------------------------- */
typedef struct {
    long  pai_codigo;
    char  nro_documento[17];
    char  tipo_documento[3];
}TDocumento;

typedef struct {
    short ipai_codigo;
    short inro_documento;
    short itipo_documento;
}TiDocumento;


  /* ------------------------------------------------------------------------------ */
  /*  Estructura para guardar los errores y la cantidad de c/u de ellos reportados  */
  /* ------------------------------------------------------------------------------ */
typedef struct {
    long  codigo;
    char  descripcion[31];
    long  cant_errores;
}TErrores;



typedef struct {
    int    secuencia;
    long   pers_id;
    int    ac_lab;
    int    cpto;
    double importe;
}TDatos_Comparar;


#endif
/* EOF */
