
/* ==== FUN_1600_2482 @ 1600:2482 ==== 
 * signature: undefined __stdcall16far FUN_1600_2482(void)
 * body: 1600:2482-1600:24a7
 */

double * __stdcall16far FUN_1600_2482(double *param_1,long param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  
  *param_1 = (double)(*(longdouble *)0x2016 * (longdouble)param_2);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return param_1;
}


