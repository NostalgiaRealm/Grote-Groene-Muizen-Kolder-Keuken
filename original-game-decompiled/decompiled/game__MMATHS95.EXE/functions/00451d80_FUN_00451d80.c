
/* ==== FUN_00451d80 @ 00451d80 ==== 
 * signature: ushort * __stdcall FUN_00451d80(short param_1, ushort * param_2, int param_3)
 * body: 00451d80-00451e11
 */

ushort * FUN_00451d80(short param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_EAX;
  undefined4 *extraout_EAX_00;
  int iVar3;
  ushort *puVar4;
  undefined2 extraout_var;
  uint *puVar5;
  
  uVar2 = DAT_00518708;
  DAT_00518708 = 0;
  puVar5 = FUN_0041b880(0x64637462,param_1);
  if (extraout_EAX != 0) {
    FUN_0044c100(extraout_EAX);
  }
  FUN_0041b880(0x444c4f47,(short)puVar5);
  puVar1 = (undefined4 *)*extraout_EAX_00;
  iVar3 = FUN_004519d0(0x4449544c,*(short *)((int)puVar1 + 0x12));
  puVar4 = FUN_00451bd0(param_2,puVar1,puVar1 + 5,*(char *)((int)puVar1 + 10),
                        *(ushort *)(puVar1 + 2),param_3,*(undefined1 *)(puVar1 + 3),
                        *(undefined4 *)((int)puVar1 + 0xe),iVar3,(uint)(extraout_EAX != 0),
                        CONCAT22(extraout_var,*(undefined2 *)((int)puVar1 + 0x12)));
  FUN_0044c100((int)extraout_EAX_00);
  DAT_00518708 = uVar2;
  return puVar4;
}


