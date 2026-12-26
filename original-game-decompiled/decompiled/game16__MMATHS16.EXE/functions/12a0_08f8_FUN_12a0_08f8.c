
/* ==== FUN_12a0_08f8 @ 12a0:08f8 ==== 
 * signature: undefined __stdcall16far FUN_12a0_08f8(void)
 * body: 12a0:08f8-12a0:09e2
 */

undefined4 * __stdcall16far FUN_12a0_08f8(undefined2 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1610;
  puVar7 = (undefined4 *)FUN_1138_0044(0x3e);
  if (puVar7 != (undefined4 *)0x0) {
    plVar1 = (long *)*(undefined4 *)0x2aec;
    if (*plVar1 == 0) {
      *(undefined4 **)plVar1 = (undefined4 *)puVar7;
      *(undefined2 *)((int)(long *)plVar1 + 2) = (int)((ulong)puVar7 >> 0x10);
      *(undefined4 **)*(undefined4 *)&DAT_1610_2ae0 = puVar7;
      *(undefined4 *)*(undefined4 *)&DAT_1610_295c = *(undefined4 *)*(undefined4 *)&DAT_1610_2ae0;
    }
    else {
      *(long *)((int)*puVar7 + 0x1e) = *plVar1;
    }
    FUN_1298_14de(puVar7,param_1,param_2);
    puVar6 = (uint *)&UINT_1610_1740;
    uVar8 = GETDC(0x1298,*(undefined2 *)&DAT_1610_2d14,uVar8);
    if (param_2 < 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      iVar2 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,uVar8);
      uVar5 = (undefined2)((ulong)*puVar7 >> 0x10);
      iVar4 = (int)*puVar7;
      *(int *)(iVar4 + 0x3a) = iVar2;
      *(undefined2 *)(iVar4 + 0x3c) = 0;
      if (iVar2 != 0) {
        uVar5 = uVar8;
        uVar3 = CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,0x10,0x10);
        puVar6 = (uint *)0x1060;
        FUN_1060_0db4(uVar3,uVar5);
      }
    }
    else {
      uVar5 = uVar8;
      if (param_2._2_2_ != 0) {
        uVar5 = 0;
      }
      uVar3 = (undefined2)((ulong)*puVar7 >> 0x10);
      iVar2 = (int)*puVar7;
      *(undefined2 *)(iVar2 + 0x3a) = uVar5;
      *(undefined2 *)(iVar2 + 0x3c) = 0;
    }
    RELEASEDC(puVar6,uVar8);
  }
  return puVar7;
}


