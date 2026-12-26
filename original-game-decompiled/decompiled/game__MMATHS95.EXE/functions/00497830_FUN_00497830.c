
/* ==== FUN_00497830 @ 00497830 ==== 
 * signature: undefined __stdcall FUN_00497830(short * param_1)
 * body: 00497830-004978a5
 */

void FUN_00497830(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  
  if (*(uint *)(param_1 + 5) == 0) {
    uVar2 = FUN_004fed4a((LPCSTR)(param_1 + 0x13),0x8302,0x10,0x180);
    *param_1 = (short)uVar2;
    if ((short)uVar2 != -1) goto LAB_00497887;
    uVar2 = FUN_004fed4a((LPCSTR)(param_1 + 0x13),0x8300,0x10,0x180);
    sVar1 = (short)uVar2;
  }
  else {
    uVar2 = FUN_004fed4a((LPCSTR)(param_1 + 0x13),*(uint *)(param_1 + 5),0x10,unaff_EDI);
    sVar1 = (short)uVar2;
  }
  *param_1 = sVar1;
LAB_00497887:
  sVar1 = 0;
  if (*param_1 == -1) {
    uVar3 = FUN_004977a0();
    sVar1 = (short)uVar3;
  }
  if (sVar1 == 0) {
    FUN_004349c0(param_1);
  }
  return;
}


