
/* ==== FUN_1168_0758 @ 1168:0758 ==== 
 * signature: undefined __stdcall16far FUN_1168_0758(void)
 * body: 1168:0758-1168:079e;1168:07a0-1168:07b4
 */

void __stdcall16far FUN_1168_0758(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_a [8];
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)(iVar1 + 10) != *(int *)&DAT_1610_080c) &&
     (*(int *)(iVar1 + 10) != *(int *)&DAT_1610_080e)) {
    OFFSETRGN(unaff_CS,(int)param_1,uVar3);
    FUN_1010_0770(local_a,unaff_SS,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
    return;
  }
  FUN_1018_00f6((int)param_1,uVar3,iVar1 + 2,uVar2);
  return;
}


