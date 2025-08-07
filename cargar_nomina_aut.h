#ifndef _RAUT_GENERA_CARGAR_NOMINA_AUT_
#define _RAUT_GENERA_CARGAR_NOMINA_AUT_


#include "rnom_defines_nomaut.h"
#include "almacen_temp.h"


/* -------------------------------------------------------------------------- */
/*                                                                            */
/*                I N D U S T R I A   Y   C O M E R C I O                     */
/*                                                                            */
/* -------------------------------------------------------------------------- */

int Genera_Datos_Nomaut_Ic(TEmpresas_nomaut emp_nomaut,long * pa_idenvio,
                           int * paestado_rect);

/* es utilizada para IC, RU y SD */
int Cargar_Nomina_Generacion_Aut(long *  v_idenvio,
                                char * descripcion,
                                TEmpresas_nomaut emp_nomaut,
                                long aux_decl);

int Generar_Lineas_Aut( long v_idenvio,
                        Tnomaut nomaut, Tinomaut inomaut,
                        TEmpresas_nomaut emp_nomaut,
                        TPersonas persona, TiPersonas ipersona);


int Cargar_Lin_Nomina_Generacion_Aut_Ic(long id_envio,
                                        Tnomaut nomaut, Tinomaut inomaut,
                                        int paanio_mes,
                                        TEmpresas_nomaut emp_nomaut,
                                        TPersonas persona, TiPersonas ipersona);

/* es utilizada para IC y RU */
int Insertar_EnviosLineasPersonas_IcRu( Tnomaut nomaut,
                                        Tenvios_lineas_personas* e_l_p,
                                        Tienvios_lineas_personas* ie_l_p,
                                        TPersonas persona, TiPersonas ipersona);

int Insertar_EnviosLineasActividades_Ic(Tnomaut nomaut,Tinomaut inomaut,
                                        Tenvios_lineas_actividades* e_l_a,
                                        Tienvios_lineas_actividades* ie_l_a,
                                        int paanio_mes,
                                        TEmpresas_nomaut emp_nomaut,
                                        short *l_bool_egr);

int Insertar_EnviosLineasRemuneraciones_Ic( TEmpresas_nomaut emp_nomaut,
                                            Tnomaut nomaut,              Tinomaut inomaut,
                                            short argBoolEgreso,
                                            Tenvios_lineas_remuneraciones  * e_l_r,
                                            Tienvios_lineas_remuneraciones * ie_l_r);

/* es utilizada para IC, RU y SD */
int Insertar_EnviosLineas(Tnomaut nomaut,
                          long pid_envio,
                          Tenvios_lineas *e_l, Tienvios_lineas *ie_l,
                          char* pnro_doc,int paanio_mes,
                          long pid_linea,short ptiporeg);


/******************************************************************************/
/******************************************************************************/
/******************************************************************************/


/* -------------------------------------------------------------------------- */
/*                                                                            */
/*                           R   U   R   A   L                                */
/*                                                                            */
/* -------------------------------------------------------------------------- */

int Genera_Datos_Nomaut_Ru(TEmpresas_nomaut emp_nomaut,
                           long * pa_idenvio,
                           int  * esta_justif,
                           int  * out_ames_proceso);

int Cargar_Cabezal_Generacion_Aut_Ru(long * id_envio,
                                     TEmpresas_nomaut emp_nomaut,
                                     long aux_decl);

int Cargar_Nomina_Generacion_Aut_Ru(long id_envio,
                                    int  anio_mes_proceso,
                                    TEmpresas_nomaut emp_nomaut,
                                    long aux_decl);

int Generar_Lineas_Aut_Ru(long v_idenvio,
                          Tnomautru nomaut, Tinomautru inomaut,
                          TEmpresas_nomaut emp_nomaut,
                          int anio_mes_proceso,
                          TPersonas persona, TiPersonas ipersona);

int Cargar_Lin_Nom_Generacion_Aut_Ru( long id_envio,
                                      Tnomautru nomaut, Tinomautru inomaut,
                                      int paanio_mes,
                                      TEmpresas_nomaut emp_nomaut,
                                      TPersonas persona, TiPersonas ipersona);

int Insertar_EnviosLineasActividades_Ru(Tnomautru nomaut,Tinomautru inomaut,
                                        Tenvios_lineas_actividades* e_l_a,
                                        Tienvios_lineas_actividades* ie_l_a,
                                        int paanio_mes,
                                        TEmpresas_nomaut emp_nomaut,
                                        short *l_bool_egr);

int Insertar_EnviosLineasRemuneraciones_Ru( TEmpresas_nomaut emp_nomaut,
                                            Tnomautru nomaut, Tinomautru inomaut,
                                            int   pAnioMesProceso,
                                            short pBoolEgreso,
                                            Tenvios_lineas_remuneraciones  * e_l_r,
                                            Tienvios_lineas_remuneraciones * ie_l_r);




/* -------------------------------------------------------------------------- */
/*                                                                            */
/*                   S E R V I C I O   D O M E S T I C O                      */
/*                                                                            */
/* -------------------------------------------------------------------------- */


int Genera_Datos_Nomaut_Sd( TEmpresas_nomaut emp_nomaut,
                            long * pa_idenvio,
                            int * paestado_rect);

int Generar_Lineas_Aut_Sd(long v_idenvio,
                          Tnomautsd nomaut,Tinomautsd inomaut,
                          TEmpresas_nomaut emp_nomaut);


int Cargar_Lin_Nom_Generacion_Aut_Sd(long id_envio,
                                     Tnomautsd nomaut, Tinomautsd inomaut,
                                     int paanio_mes,
                                     TEmpresas_nomaut emp_nomaut);

int Insertar_EnviosLineasPers_Sd(Tnomaut nomaut,
                                 Tenvios_lineas_personas* e_l_p,
                                 Tienvios_lineas_personas* ie_l_p,
                                 char* pnro_doc,
                                 long* pers_id);

int Insertar_EnviosLineasActiv_Sd(Tnomautsd nomaut,Tinomautsd inomaut,
                                  Tenvios_lineas_actividades* e_l_a,
                                  Tienvios_lineas_actividades* ie_l_a,
                                  int paanio_mes,
                                  TEmpresas_nomaut emp_nomaut,
                                  int hay_prorrateos,
                                  long hrs_prorreadas,
                                  long* out_causal_baja);

int Insertar_EnviosLineasRemun_Sd( Tnomautsd nomaut,Tinomautsd inomaut,
                                   Tenvios_lineas_remuneraciones* e_l_r,
                                   Tienvios_lineas_remuneraciones* ie_l_r,
                                   TEmpresas_nomaut emp_nomaut,
                                   long pers_id,
                                   int  cant_dias_subsidiados,
                                   int  hay_prorrateos,
                                   int  pa_aniomes, 
                                   long causal_baja, 
                                   long jor_prorr_ent,
                                   long hs_prorr_ent,
                                   long dias_prorr_ent,
                                   double* monto_aguinaldo, 
                                   char* bandera_aguinaldo,
                                   long *    outSeguroSalud,  
                                   double *  outRemuneracion );

int Insertar_EnviosLineasAguin_Sd(Tnomautsd nomaut,
                                  Tinomautsd inomaut,
                                  Tenvios_lineas_remuneraciones* e_l_r,
                                  Tienvios_lineas_remuneraciones* ie_l_r,
                                  TEmpresas_nomaut emp_nomaut,
                                  double remu_aguinaldo);

int Insertar_EnviosLineasNConceptos_SD(Tnomautsd nomaut,
                                       Tinomautsd inomaut,
                                       Tenvios_lineas_remuneraciones* e_l_r,
                                       Tienvios_lineas_remuneraciones* ie_l_r,
                                       TEmpresas_nomaut emp_nomaut,
                                       short concepto,
                                       double remuneracion_tabla,
                                       long jor_prorr_ent,
                                       long hs_prorr_ent);

int Computar_Aguinaldo_SD(Tnomautsd nomaut,
                          Tinomautsd inomaut,
                          Tenvios_lineas_remuneraciones* e_l_r,
                          Tienvios_lineas_remuneraciones* ie_l_r,
                          TEmpresas_nomaut emp_nomaut,
                          long pers_id,
                          int aniomes,
                          long causal_baja,
                          double monto_sueldo, 
                          double* monto_aguinaldo,   
                          double* monto_presentismo, 
                          char* bandera_aguinaldo);

          /*  SSA 34359 -  Se opta por declarar el cabezal de la funcion acá, ya que no estaba declarado */
int Insertar_EnviosLineasSalarioVacacional_Sd(Tnomautsd nomaut,
                                             Tinomautsd inomaut,
                                             Tenvios_lineas_remuneraciones* e_l_r,
                                             Tienvios_lineas_remuneraciones* ie_l_r,
                                             short concepto,
                                             int anio_mes_desde,
                                             TEmpresas_nomaut argEmpNomaut,
                                             long     argSSPersona,
                                             double   argRemuneracionCpto1,
                                             double * subTotal_salario_vac,
                                             char * bandera_salario_vac,
                                             short * bandera_insertar);

#endif
/* EOF */

