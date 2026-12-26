
/* ==== FUN_00434600 @ 00434600 ==== 
 * signature: undefined __stdcall FUN_00434600(short * param_1)
 * body: 00434600-0043467b
 */

void FUN_00434600(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  
  if (-1 < *param_1) {
    FUN_004132a0((uint)param_1,0);
    return;
  }
  uVar2 = *(uint *)(param_1 + 5);
  if (uVar2 == 0) {
    uVar2 = FUN_004fed4a((LPCSTR)(param_1 + 0x13),0x8002,0x20,unaff_EDI);
    *param_1 = (short)uVar2;
    if (-1 < (short)uVar2) goto LAB_0043464a;
    uVar2 = 0x8000;
  }
  uVar2 = FUN_004fed4a((LPCSTR)(param_1 + 0x13),uVar2,0x20,unaff_EDI);
  *param_1 = (short)uVar2;
LAB_0043464a:
  sVar1 = 0;
  if (*param_1 == -1) {
    uVar3 = FUN_00464130(DAT_0051c478);
    sVar1 = (short)uVar3;
  }
  if (sVar1 != 0) {
    return;
  }
  FUN_004349c0(param_1);
  return;
}


