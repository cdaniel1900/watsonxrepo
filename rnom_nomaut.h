#ifndef _RNOM_NOMAUT_H
#define _RNOM_NOMAUT_H


#include "rnom_defines_nomaut.h"




int Procesar_Original(long AnioMesDesde,
                      long Empna_IdDesde,
                      long Empna_IdHasta);


int Procesar_Rectif(long AnioMesDesde,
                    long Empna_IdDesde,
                    long Empna_IdHasta);

int Update_Emp_Nom(char * estado,
                   long   v_id_envio,
                   long   orden_validacion,
                   long   empna_id);

void msg_err_salida();

int efectuar_commit(char * modulo,
                    char * func,
                    char * desc_error );


void Inicializo_vector (TErrores vector_errores[]);

int Insertar_cod_error (TErrores vector_errores[]);

void Informe_final(TErrores   vector_errores[],
                   long       cant_mig,
                   long       cant_a_mig,
                   char     * titulo );

int Control_Parametros_Pgma(int cant_par, char * av[],
                            long * out_aniomes_desde,
                            long * out_id_desde,
                            long * out_id_hasta);

int Generar_Nomina_Aportacion(TEmpresas_nomaut emp_nomaut,
                              long * v_id_envio,
                              int  * esta_justif,
                              int  * paestado_rect,
                              long * ames_error );

int Fecha_Hora_Hoy(char * out_fecha_hora_hoy);

int Control_Finalizacion_Ok(long AnioMesDesde,
                            long Empna_IdDesde,
                            long Empna_IdHasta);


#endif
/* EOF */

