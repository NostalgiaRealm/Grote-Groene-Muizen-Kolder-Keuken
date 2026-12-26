
/* ==== FUN_11c0_018c @ 11c0:018c ==== 
 * signature: undefined __stdcall16far FUN_11c0_018c(void)
 * body: 11c0:018c-11c0:021a;11c0:021c-11c0:022c;11c0:022e-11c0:0240
 */

int __stdcall16far FUN_11c0_018c(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if (-1 < *param_1) {
    iVar1 = FUN_1078_1ce4(0,piVar2,uVar3);
    return iVar1;
  }
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(piVar2 + 0x12,uVar3);
  }
  if (piVar2[5] == 0) {
    iVar1 = FUN_1008_132e(piVar2 + 0x12,uVar3,0x208002);
    *param_1 = iVar1;
    if (-1 < iVar1) goto LAB_11c0_0205;
  }
  iVar1 = FUN_1008_132e(piVar2 + 0x12);
  *param_1 = iVar1;
LAB_11c0_0205:
  if (*param_1 == -1) {
    iVar1 = FUN_12c0_0ad0();
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_11c0_0624(param_1);
  }
  return iVar1;
}


