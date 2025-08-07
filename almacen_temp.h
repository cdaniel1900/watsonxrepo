#ifndef _RAUT_GENERA_ALMACEN_TEMP_
#define _RAUT_GENERA_ALMACEN_TEMP_

  /* ------------------- */
  /*  Tenvios_cabezales  */
  /* ------------------- */
typedef struct {
    long  id_envio;
    int   tit_cod_caja;
    int   sec_cod_caja;
    char  nro_obra[15];
    int   anio_mes_desde;
    int   anio_mes_hasta;
    char  procedencia[2];
    char  origen[3];
    char  fecha_envio[16];
    char  usuario_ult_act[21];
    char  fecha_ult_act[16];
    long  tit_nro_int_emp;
    long  tit_nro_int_contr;
    long  sec_nro_int_emp;
    long  sec_nro_int_contr;
    char  secuencia[3];
    char  fecha_presentacion[9];
    char  agente_emisor[10];
    char  usuario[21];
    char  razon_social[51];
    char  direccion[81];
    char  telefono[21];
    char  fax[21];
    char  tipo_contribuyente[4];
    char  descripcion[81];
    char  operacion[6];
    char  estado_obra[6];
    char  forma_realizacion[4];
    char  actividad_principal[6];
    char  soporte[2];
    char  version[9];
    long  id_grupo;
} Tenvios_cabezales;

  /* -------------------- */
  /*  Tienvios_cabezales  */
  /* -------------------- */
typedef struct {
    short id_envio;
    short tit_cod_caja;
    short sec_cod_caja;
    short nro_obra;
    short anio_mes_desde;
    short anio_mes_hasta;
    short procedencia;
    short origen;
    short fecha_envio;
    short usuario_ult_act;
    short fecha_ult_act;
    short tit_nro_int_emp;
    short tit_nro_int_contr;
    short sec_nro_int_emp;
    short sec_nro_int_contr;
    short secuencia;
    short fecha_presentacion;
    short agente_emisor;
    short usuario;
    short razon_social;
    short direccion;
    short telefono;
    short fax;
    short tipo_contribuyente;
    short descripcion;
    short operacion;
    short estado_obra;
    short forma_realizacion;
    short actividad_principal;
    short soporte;
    short version;
    short id_grupo;
} Tienvios_cabezales;




  /* ----------------- */
  /*  Tenvios_nominas  */
  /* ----------------- */
typedef struct {
    long  ec_id_envio;
    int   anio_mes;
    char  monto_imponible[24];
    long  declr_correlativo;
    char  codigo_aporte[2];
    char  estado[2];
    char  estado_transferencia_distrib[2];
} Tenvios_nominas;

  /* ------------------ */
  /*  Tienvios_nominas  */
  /* ------------------ */
typedef struct {
    short ec_id_envio;
    short anio_mes;
    short monto_imponible;
    short declr_correlativo;
    short codigo_aporte;
    short estado;
    short estado_transferencia_distrib;
} Tienvios_nominas;




  /* ---------------- */
  /*  Tenvios_lineas  */
  /* ---------------- */
typedef struct {
    long  en_ec_id_envio;
    int   en_anio_mes;
    long  nro_linea;
    long  ela_ela_id;
    long  elp_elp_id;
    long  elr_elr_id;
    long  nro_linea_decl;
    char  tipo_documento[3];
    char  documento[17];
    char  origen[6];
    char  fecha_transferencia_distrib[16];
} Tenvios_lineas;

  /* ----------------- */
  /*  Tienvios_lineas  */
  /* ----------------- */
typedef struct {
    short en_ec_id_envio;
    short en_anio_mes;
    short nro_linea;
    short ela_ela_id;
    short elp_elp_id;
    short elr_elr_id;
    short nro_linea_decl;
    short tipo_documento;
    short documento;
    short origen;
    short fecha_transferencia_distrib;
} Tienvios_lineas;




  /* ------------------------- */
  /*  Tenvios_lineas_personas  */
  /* ------------------------- */
typedef struct {
    long  elp_id;
    char  apellido_1[31];
    char  apellido_2[31];
    char  nombre_1[31];
    char  nombre_2[31];
    char  fecha_nacimiento[9];
    char  sexo[2];
    char  nacionalidad[2];
}Tenvios_lineas_personas;

  /* -------------------------- */
  /*  Tienvios_lineas_personas  */
  /* -------------------------- */
typedef struct {
    short elp_id;
    short apellido_1;
    short apellido_2;
    short nombre_1;
    short nombre_2;
    short fecha_nacimiento;
    short sexo;
    short nacionalidad;
}Tienvios_lineas_personas;




  /* ---------------------------- */
  /*  Tenvios_lineas_actividades  */
  /* ---------------------------- */
typedef struct {
    long  ela_id;
    char  fecha_desde[7];
    char  fecha_hasta[7];
    char  acumulacion_laboral[3];
    char  fecha_ingreso[9];
    char  horas_semanales[6];
    char  vinculo_funcional[5];
    char  computos_especiales[5];
    char  causal_baja[4];
    char  dia_baja[9];
    char  local_empresa[6];
    char  tipo_remuneracion[4];
    char  codigo_exoneracion[4];
} Tenvios_lineas_actividades;

  /* ----------------------------- */
  /*  Tienvios_lineas_actividades  */
  /* ----------------------------- */
typedef struct {
    short ela_id;
    short fecha_desde;
    short fecha_hasta;
    short acumulacion_laboral;
    short fecha_ingreso;
    short horas_semanales;
    short vinculo_funcional;
    short computos_especiales;
    short causal_baja;
    short dia_baja;
    short local_empresa;
    short tipo_remuneracion;
    short codigo_exoneracion;
} Tienvios_lineas_actividades;




  /* ------------------------------- */
  /*  Tenvios_lineas_remuneraciones  */
  /* ------------------------------- */
typedef struct {
    long  elr_id;
    char  acumulacion_laboral[3];
    char  concepto[4];
    char  remuneracion_imponible[24];
    char  categoria[7];
    char  dias_trabajados[6];
    char  horas_trabajadas[6];
    char  asignaciones_familiares[2];
    char  caja_actividad[4];
    char  jornal[24];
    char  otros_haberes[24];
    char  empresa_habilitante[15];
    char  seguro_salud[4];
} Tenvios_lineas_remuneraciones;

  /* -------------------------------- */
  /*  Tienvios_lineas_remuneraciones  */
  /* -------------------------------- */
typedef struct {
    short elr_id;
    short acumulacion_laboral;
    short concepto;
    short remuneracion_imponible;
    short categoria;
    short dias_trabajados;
    short horas_trabajadas;
    short asignaciones_familiares;
    short caja_actividad;
    short jornal;
    short otros_haberes;
    short empresa_habilitante;
    short seguro_salud;
} Tienvios_lineas_remuneraciones;



  /* ------------------------------------------ */
  /*  Metodo para INSERTAR en ENVIOS_CABEZALES  */
  /* ------------------------------------------ */
int ins_env_cab( Tenvios_cabezales  e_c,
                 Tienvios_cabezales ie_c);

  /* ---------------------------------------- */
  /*  Metodo para INSERTAR en ENVIOS_NOMINAS  */
  /* ---------------------------------------- */
int ins_env_nom( Tenvios_nominas  e_n,
                 Tienvios_nominas ie_n);

  /* --------------------------------------- */
  /*  Metodo para INSERTAR en ENVIOS_LINEAS  */
  /* --------------------------------------- */
int ins_env_lin( Tenvios_lineas   e_l,
                 Tienvios_lineas ie_l);

  /* ------------------------------------------------ */
  /*  Metodo para INSERTAR en ENVIOS_LINEAS_PERSONAS  */
  /* ------------------------------------------------ */
int ins_env_lin_per( Tenvios_lineas_personas   e_l_p,
                     Tienvios_lineas_personas ie_l_p);

  /* --------------------------------------------------- */
  /*  Metodo para INSERTAR en ENVIOS_LINEAS_ACTIVIDADES  */
  /* --------------------------------------------------- */
int ins_env_lin_act( Tenvios_lineas_actividades  e_l_a,
                     Tienvios_lineas_actividades ie_l_a);

  /* ------------------------------------------------------ */
  /*  Metodo para INSERTAR en ENVIOS_LINEAS_REMUNERACIONES  */
  /* ------------------------------------------------------ */
int ins_env_lin_rem( Tenvios_lineas_remuneraciones   e_l_r,
                     Tienvios_lineas_remuneraciones ie_l_r);

#endif
/* EOF */

