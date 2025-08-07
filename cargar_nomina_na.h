#ifndef _RAUT_GENERA_CARGAR_NOMINA_NA_
#define _RAUT_GENERA_CARGAR_NOMINA_NA_


#include "rnom_defines_nomaut.h"


int Buscar_Datos_Empresa(long    pa_nro_int_emp,
                         int     pa_tit_cod_caja,
                         long    pa_sec_nro_int_emp,
                         char  * pa_nombre_emp,
                         short * ipa_nombre_emp,
                         char  * pa_telefono,
                         short * ipa_telefono,
                         short * pa_encontrado);

int Buscar_Datos_Persona(long         pa_identificador,
                         TPersonas  * persona,
                         TiPersonas * ipersona,
                         short      * pa_encontrado);

int Buscar_Documento_Persona(long          pa_identificador,
                             TDocumento  * documento,
                             TiDocumento * idocumento,
                             short       * pa_encontrado);

int Buscar_Pers_Identificador(char  * stipo_documento,
                              long    spai_codigo,
                              char  * snro_documento,
                              long  * pa_identificador,
                              short * pa_encontrado,
                              char  * pnro_doc);

int Buscar_Datos_Emp_Obras(long   pa_nro_int_emp,
                           long   pa_sec_nro_int_emp,
                           char * pa_nro_obra,
                           int    pa_cod_caja,
                           long * pa_ramo);

int insertar_linea_error(long v_empna_id,
                         int  anio_mes,
                         int  codigo );


#endif
/* EOF */
