
/* ==== FUN_00450a70 @ 00450a70 ==== 
 * signature: undefined __stdcall FUN_00450a70(uint * param_1, byte param_2)
 * body: 00450a70-00450abe
 */

void FUN_00450a70(uint *param_1,byte param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0xf1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0042d060((int)param_1,param_2);
  FUN_0042d0f0(param_1);
  FUN_0042d110(param_1);
  if ((param_2 & 0x10) == 0) {
    FUN_00450b90(DAT_00512d10,param_1);
  }
  *(undefined2 *)((int)param_1 + 0x7e) = 0xfffe;
  FUN_004309b0((int)param_1);
  return;
}


