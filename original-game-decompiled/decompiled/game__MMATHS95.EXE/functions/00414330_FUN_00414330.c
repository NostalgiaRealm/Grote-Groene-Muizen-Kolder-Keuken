
/* ==== FUN_00414330 @ 00414330 ==== 
 * signature: undefined __stdcall FUN_00414330(uint * param_1)
 * body: 00414330-00414355
 */

void FUN_00414330(uint *param_1)

{
  int iVar1;
  byte bVar2;
  
  if (param_1 != (uint *)0x0) {
    if (*param_1 != 0) {
      bVar2 = 1;
      iVar1 = FUN_004010e0((int)param_1);
      FUN_00414300(iVar1,bVar2);
    }
    FUN_0040b0f0(param_1);
  }
  return;
}


