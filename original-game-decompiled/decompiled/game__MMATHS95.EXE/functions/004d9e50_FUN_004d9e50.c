
/* ==== FUN_004d9e50 @ 004d9e50 ==== 
 * signature: undefined __stdcall FUN_004d9e50(int * param_1)
 * body: 004d9e50-004d9efe
 */

void FUN_004d9e50(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  int local_20 [2];
  int local_18 [2];
  int local_10 [4];
  
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  iVar2 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_28 = *(int *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = FUN_004da230(&local_28,local_18);
  if ((char)uVar1 == '\0') {
    FUN_004ddfb0(0xf);
    return;
  }
  FUN_004d9d40(param_1,local_20);
  FUN_004cc9c0(local_20,local_18,local_10);
  FUN_004d9b30(local_10,&local_28);
  FUN_004106f0(&local_28);
  return;
}


