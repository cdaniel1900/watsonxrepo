#ifndef _UTILES_NOM_AUT_H
#define _UTILES_NOM_AUT_H


/*  CABEZALES DE FUNCIONES COMPLEMENTARIAS PARA LA GENERACION DE 
    LAS NOMINAS AUTOMATICAS    
*/


void Obtengo_Parametros_Prorrateo_Sd (char* FechaInicio,
                                      long  CausalEgreso, short i_CausalEgreso,
                                      char* FechaCese, short i_FechaCese,
                                      int  AnioMesProceso,
                                      int* Dia_Inicial,
                                      int* Dia_Final,
                                      int* Dias_Mes );


double Prorrateo_Jornales_Sd_Decimales(long  Cant_Jrs,
                                       char* FechaInicio,
                                       long  CausalEgreso, short i_CausalEgreso,
                                       char* FechaCese, short i_FechaCese,
                                       int  AnioMesProceso,
                                       int cant_dias_subsidiados );


int Prorrateo_Jornales_Sd_Entero (long  Cant_Jrs,
                                  char *  FechaInicio,
                                  long CausalEgreso, short i_CausalEgreso,
                                  char * FechaCese,  short i_FechaCese,
                                  int  AnioMesProceso,
                                  int cant_dias_subsidiados );

                                  

int Prorrateo_Dias_Trabajados_Sd_Entero (long  argCantJrs,      /* SSA 31831 */
                                         char *FechaInicio,
                                         long  CausalEgreso, short i_CausalEgreso,
                                         char *FechaCese,   short i_FechaCese,
                                         int  AnioMesProceso,
                                         int   cant_dias_subsidiados);


int Prorrateo_Horas_Semanales_Sd_Entero (long  HrsSemanales,
                                         char *FechaInicio,
                                         long  CausalEgreso, short i_CausalEgreso,
                                         char *FechaCese,   short i_FechaCese,
                                         int  AnioMesProceso,
                                         int   cant_dias_subsidiados);




#endif    

/* EOF */
