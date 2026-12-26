
/* ==== FUN_1558_06ae @ 1558:06ae ==== 
 * signature: undefined __stdcall16far FUN_1558_06ae(void)
 * body: 1558:06ae-1558:0735
 */

uint __stdcall16far FUN_1558_06ae(undefined2 param_1,int *param_2)

{
  int iVar1;
  uint in_AX;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  iVar1 = *param_2;
  if (0 < iVar1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((iVar1 <= *(int *)(iVar3 + 8)) && (0 < ((int *)param_2)[1])) &&
       (in_AX = iVar1 * 0x18,
       ((int *)param_2)[1] <= *(int *)(*(int *)(in_AX + iVar3 + 8) * 0x166 + *DAT_1610_0cc8 + 0xe)))
    {
      uVar5 = FUN_1010_0122(*(undefined4 *)param_2);
      uVar2 = FUN_1050_2096(param_1,*(undefined4 *)((int)uVar5 + 0x20));
      return uVar2;
    }
  }
  return in_AX & 0xff00;
}


