
/* ==== FUN_00435760 @ 00435760 ==== 
 * signature: void * __stdcall FUN_00435760(byte * param_1, void * param_2)
 * body: 00435760-00435784
 */

void * FUN_00435760(byte *param_1,void *param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  FID_conflict__memcpy(param_2,param_1 + 1,(uint)bVar1);
  *(undefined1 *)((uint)bVar1 + (int)param_2) = 0;
  return param_2;
}


