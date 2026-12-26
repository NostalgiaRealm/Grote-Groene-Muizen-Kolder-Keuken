
/* ==== FUN_14f8_236e @ 14f8:236e ==== 
 * signature: undefined __stdcall16far FUN_14f8_236e(void)
 * body: 14f8:236e-14f8:23f4;14f8:23f6-14f8:2480
 */

void __stdcall16far
FUN_14f8_236e(char param_1,uint *param_2,undefined2 param_3,uint *param_4,uint param_5,
             undefined2 param_6,long *param_7,undefined2 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 local_6;
  
  uVar1 = *param_2;
  uVar3 = param_5 - uVar1;
  uVar4 = *param_4 - uVar1;
  local_6 = CONCAT22(((uint)(param_5 < uVar1) - (uint)(*param_4 < uVar1)) - (uint)(uVar4 < uVar3),
                     uVar4 - uVar3);
  if (*param_7 == 0) {
    uVar5 = FUN_1068_082c();
    iVar2 = (int)((ulong)uVar5 >> 0x10);
    *(int *)param_7 = (int)uVar5;
    *(int *)((int)param_7 + 2) = iVar2;
    if (iVar2 == 0 && (int)*param_7 == 0) {
      return;
    }
    FUN_1120_0d42(local_6,*(undefined4 *)*param_7,
                  CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                           (int)*(undefined4 *)param_2 + uVar3));
  }
  else {
    iVar2 = FUN_1068_0574(*param_7);
    lVar6 = FUN_1078_0c6e();
    if (lVar6 == 0) {
      return;
    }
    FUN_1120_0d42(local_6,CONCAT22((int)((ulong)*(undefined4 *)*param_7 >> 0x10),
                                   (int)*(undefined4 *)*param_7 + iVar2),
                  CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                           (int)*(undefined4 *)param_2 + uVar3));
    local_6 = (ulong)((uVar4 - uVar3) + iVar2);
  }
  *(ulong *)param_4 =
       CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),(int)*(undefined4 *)param_2 + uVar4);
  if (param_1 != '\0') {
    *(undefined1 *)((int)*(undefined4 *)*param_7 + (int)local_6) = 0;
  }
  return;
}


