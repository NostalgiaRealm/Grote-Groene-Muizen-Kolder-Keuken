
/* ==== FUN_004d92c0 @ 004d92c0 ==== 
 * signature: undefined __stdcall FUN_004d92c0(int * param_1)
 * body: 004d92c0-004d93c2
 */

void FUN_004d92c0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_38;
  undefined4 local_34;
  int local_30 [4];
  int local_20 [4];
  int local_10 [4];
  
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return;
  }
  iVar2 = *DAT_0051086c + -0x18 + DAT_00510874;
  local_38 = *(int *)(iVar2 + 8);
  local_34 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = FUN_004d9b00(&local_38,local_20);
  if ((char)uVar1 == '\0') {
    FUN_004ddfb0(0xe);
    return;
  }
  iVar2 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  local_38 = *(int *)(iVar2 + 0x10);
  local_34 = *(undefined4 *)(iVar2 + 0x14);
  uVar1 = FUN_004d9b00(&local_38,local_10);
  if ((char)uVar1 == '\0') {
    FUN_004ddfb0(0xe);
    return;
  }
  FUN_004d9050(param_1,local_30);
  FUN_004cc7e0(local_30,local_20,local_10);
  FUN_004d9b30(local_30,&local_38);
  FUN_004106f0(&local_38);
  return;
}


