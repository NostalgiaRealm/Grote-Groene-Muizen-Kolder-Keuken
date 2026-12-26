
/* ==== FUN_1600_32d8 @ 1600:32d8 ==== 
 * signature: undefined __stdcall16far FUN_1600_32d8(void)
 * body: 1600:32d8-1600:336e
 */

void __stdcall16far
FUN_1600_32d8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  
  iVar1 = FUN_1068_0574(param_5);
  iVar2 = FUN_1068_0574(param_4);
  uVar3 = FUN_1068_082c();
  *(int *)param_1 = (int)uVar3;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar3 >> 0x10);
  FUN_1120_0d42(2,*(undefined4 *)*param_1,&param_3,unaff_SS);
  FUN_1120_0d42(iVar1,iVar1 >> 0xf,
                CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                         (int)*(undefined4 *)*param_1 + 2),*param_5);
  FUN_1120_0d42((long)iVar2,
                CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                         (int)*(undefined4 *)*param_1 + iVar1 + 2),*param_4);
  return;
}


