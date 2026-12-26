
/* ==== FUN_1240_08d2 @ 1240:08d2 ==== 
 * signature: undefined __stdcall16far FUN_1240_08d2(void)
 * body: 1240:08d2-1240:09b5
 */

void __stdcall16far
FUN_1240_08d2(undefined1 param_1,int param_2,undefined4 *param_3,undefined2 param_4,long *param_5,
             long *param_6,long *param_7,undefined2 param_8,long *param_9)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  ulong uVar5;
  undefined2 uVar6;
  long lVar7;
  uint local_6;
  
  uVar5 = *param_9 - ((long *)param_9)[2];
  if (0 < (long)uVar5) {
    if (param_2 == 2) {
      lVar7 = FUN_1078_0c6e();
    }
    else {
      lVar7 = FUN_1218_0a96(*param_5 + uVar5,param_3,param_4);
    }
    if (lVar7 != 0) {
      puVar3 = (undefined4 *)*param_3;
      uVar2 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
      uVar6 = (undefined2)((ulong)*puVar3 >> 0x10);
      puVar4 = (undefined2 *)((int)*puVar3 + (int)*param_7);
      local_6 = (uint)uVar5;
      FUN_1120_0d42(*param_5 - *param_7,(int)puVar4 + local_6,uVar2,puVar4,uVar2);
      *param_5 = *param_5 + uVar5;
      *param_7 = *param_7 + uVar5;
      *param_6 = *param_6 + uVar5;
      if (0 < (long)uVar5) {
        for (local_6 = local_6 >> 1; local_6 != 0; local_6 = local_6 - 1) {
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar1 = CONCAT11(param_1,param_1);
        }
        if ((uVar5 & 1) != 0) {
          *(undefined1 *)puVar4 = param_1;
        }
      }
    }
  }
  return;
}


