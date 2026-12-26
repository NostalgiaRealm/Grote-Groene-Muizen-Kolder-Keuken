
/* ==== FUN_1540_02c0 @ 1540:02c0 ==== 
 * signature: undefined __stdcall16far FUN_1540_02c0(void)
 * body: 1540:02c0-1540:0300;1540:0302-1540:0328
 */

void __stdcall16far FUN_1540_02c0(undefined4 *param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    uVar2 = FUN_1560_0950((int)param_3,uVar2);
    FUN_14f0_091e((undefined4 *)param_1,uVar3,uVar2);
    return;
  }
  lVar4 = FUN_14f0_096a();
  if (lVar4 != 0) {
    uVar2 = FUN_1540_1280(lVar4);
    uVar1 = ((undefined4 *)param_1)[1];
    FUN_1500_64c2(*param_1,(int)uVar1,(int)((ulong)uVar1 >> 0x10),uVar2);
    return;
  }
  FUN_1560_097e(local_8,(int)param_3,uVar2);
  return;
}


