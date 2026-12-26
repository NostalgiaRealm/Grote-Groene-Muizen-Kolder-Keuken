
/* ==== FUN_004d9160 @ 004d9160 ==== 
 * signature: undefined __stdcall FUN_004d9160(int * param_1)
 * body: 004d9160-004d920e
 */

void FUN_004d9160(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  int local_20 [4];
  int local_10 [4];
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  iVar2 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_28 = *(int *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = FUN_004d9b00(&local_28,local_10);
  if ((char)uVar1 == '\0') {
    FUN_004ddfb0(0xe);
    return;
  }
  FUN_004d9050(param_1,local_20);
  FUN_004cc6c0(local_20,local_10,local_20);
  FUN_004d9b30(local_20,&local_28);
  FUN_004106f0(&local_28);
  return;
}


