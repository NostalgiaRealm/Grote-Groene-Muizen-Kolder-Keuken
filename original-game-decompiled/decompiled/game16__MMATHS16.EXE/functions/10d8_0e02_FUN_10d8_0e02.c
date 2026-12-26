
/* ==== FUN_10d8_0e02 @ 10d8:0e02 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0e02(void)
 * body: 10d8:0e02-10d8:0f85
 */

uint __stdcall16far
FUN_10d8_0e02(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  byte extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)FUN_10c0_0000(*param_5);
  if ((char)puVar1 != '\0') {
    puVar5 = (undefined4 *)FUN_10d8_0d80(param_5);
    puVar1 = (undefined4 *)puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)FUN_1090_0a3a(puVar5);
      puVar1 = (undefined4 *)puVar6;
      if ((puVar6 != (undefined4 *)0x0) && (1 < *(int *)*puVar6)) {
        FUN_1018_00f6(0x61a80000,*puVar5);
        FUN_1018_00f6(0x61a80000,CONCAT22((int)((ulong)*puVar5 >> 0x10),(int)*puVar5 + 8));
        uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
        iVar3 = (int)*puVar5;
        uVar2 = FUN_1018_045e(*(undefined4 *)(iVar3 + 0x3e));
        *(undefined2 *)(iVar3 + 0x3c) = uVar2;
        FUN_10a8_1966(puVar5,param_3,param_4);
        FUN_1420_117c(puVar5);
        if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
          FUN_1010_0446(0,param_1,param_2);
          FUN_10a0_1f8e();
          uVar8 = *param_1;
          uVar7 = FUN_1068_0574(param_1,param_2);
          FUN_1378_145a(puVar5,(int)uVar7 + -1,(int)((ulong)uVar7 >> 0x10) - (uint)((int)uVar7 == 0)
                        ,uVar8);
          FUN_10a0_1f8e();
          FUN_1010_0474(0,param_1,param_2);
        }
        FUN_1018_00f6(0x9e580000,*puVar5);
        FUN_1018_00f6(0x9e580000,CONCAT22((int)((ulong)*puVar5 >> 0x10),(int)*puVar5 + 8));
        FUN_10d8_04aa(0x10001,*param_5);
        uVar8 = FUN_1010_02c0(*param_5);
        if (*(char *)((int)uVar8 + 0x1b) == '\x01') {
          FUN_14e0_0f4a();
        }
        FUN_1220_0868();
        FUN_11e0_03f6(*param_5);
        return (uint)CONCAT31((uint3)extraout_AH,1);
      }
    }
  }
  return (uint)puVar1 & 0xff00;
}


