
/* ==== FUN_1240_0278 @ 1240:0278 ==== 
 * signature: undefined __stdcall16far FUN_1240_0278(void)
 * body: 1240:0278-1240:02e6;1240:02e8-1240:0366;1240:0368-1240:0388;1240:038a-1240:03a8;1240:03aa-1240:03b2;1240:03b4-1240:03da;1240:03dc-1240:0418
 */

uint __stdcall16far
FUN_1240_0278(int param_1,uint *param_2,undefined2 *param_3,undefined2 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined2 local_4;
  
  lVar4 = FUN_1060_0b22(0,0,param_4,*(undefined4 *)0x870c);
  if (lVar4 == 0) {
    lVar4 = FUN_1060_0b22(0,0,param_4,*(undefined4 *)0x874c);
    if ((lVar4 != 0) || (lVar4 = FUN_1060_0b22(0,0,param_4,*(undefined4 *)0x8710), lVar4 != 0)) {
      *param_3 = 2;
      goto LAB_1240_02de;
    }
    lVar4 = FUN_1060_0b22(0,0,param_4,*(undefined4 *)0x8744);
    if (lVar4 == 0) {
      lVar4 = FUN_1060_0b22(0,0,param_4,*(undefined4 *)0x8748);
      if (lVar4 != 0) {
        *param_3 = 5;
        goto LAB_1240_0336;
      }
      uVar1 = *(uint *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x26);
      if ((uVar1 & 4) != 0) {
LAB_1240_036e:
        *param_3 = 1;
LAB_1240_0376:
        uVar1 = FUN_1158_12c8();
        *param_2 = uVar1;
        return (uint)CONCAT31((uint3)(byte)(uVar1 >> 8),1);
      }
      if ((uVar1 & 8) != 0) {
        *param_3 = 0;
        goto LAB_1240_0376;
      }
      if (param_5 != '\0') goto LAB_1240_036e;
      if (*(char *)0x8773 != '\0') {
        param_1 = 1;
      }
      if (param_1 == 0) {
LAB_1240_03ac:
        uVar1 = FUN_14f8_2bfa();
        goto LAB_1240_040f;
      }
      uVar1 = param_1 - 1;
      if (uVar1 != 0) goto LAB_1240_040f;
      puVar5 = (undefined4 *)FUN_1060_0b22(0,0x10000,param_4,*(undefined4 *)0x8748);
      uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
      if (puVar5 == (undefined4 *)0x0) goto LAB_1240_03ac;
      *puVar5 = 4;
      ((undefined4 *)puVar5)[1] = (long)DAT_1608_872c;
      DAT_1608_872c = DAT_1608_872c + 1;
      *param_3 = 5;
      iVar2 = *(int *)((undefined4 *)puVar5 + 1);
    }
    else {
      *param_3 = 4;
LAB_1240_0336:
      local_4 = (undefined2)((ulong)lVar4 >> 0x10);
      iVar2 = *(int *)((int)lVar4 + 4);
    }
    uVar1 = iVar2 << 3;
  }
  else {
    *param_3 = 3;
LAB_1240_02de:
    uVar1 = FUN_1158_12c8();
  }
  *param_2 = uVar1;
LAB_1240_040f:
  return uVar1 & 0xff00;
}


