
/* ==== FUN_1070_0544 @ 1070:0544 ==== 
 * signature: undefined __stdcall16far FUN_1070_0544(void)
 * body: 1070:0544-1070:078c
 */

void __stdcall16far
FUN_1070_0544(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int local_c;
  
  DAT_1610_1454 = 0;
  iVar3 = DAT_1610_07f2._2_2_;
  iVar2 = FUN_1008_1906((int)DAT_1610_07f2 + 0xd6,DAT_1610_07f2._2_2_,0x56e,0x1610,6);
  if (iVar2 == 0) {
    iVar3 = DAT_1610_07f2._2_2_;
    iVar2 = FUN_1008_1906((int)DAT_1610_07f2 + 0xdc,DAT_1610_07f2._2_2_,0x574,0x1610,6);
    if (iVar2 == 0) {
      local_c = 0x5e9c;
      goto LAB_1070_05b7;
    }
  }
  local_c = 0x5eac;
LAB_1070_05b7:
  uVar4 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar2 = *(int *)((int)DAT_1610_2944 + 0x38);
  DAT_1610_28b6 = param_2;
  if (DAT_1610_1450 != 0) {
    if ((((param_1 == 0) && (iVar2 < 0x11)) && (*(char *)(local_c + iVar2) == '\0')) &&
       (uVar6 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x1c),
       *(int *)((int)uVar6 + 10) != DAT_1610_080e)) {
      uVar6 = FUN_1080_0824(param_2);
      iVar3 = (int)((ulong)uVar6 >> 0x10);
      if ((int)uVar6 == 0) {
        return;
      }
    }
    DAT_1610_28b8 = param_3;
    DAT_1610_28ba = param_4;
    DAT_1610_28bc = param_5;
    DAT_1610_28be = param_6;
    if (((DAT_1610_1470 != 0) || (DAT_1610_1472 != 0)) ||
       ((DAT_1610_1470 = FUN_1060_0590(), DAT_1610_1472 = iVar3, DAT_1610_1470 != 0 || (iVar3 != 0))
       )) {
      FUN_1098_0f5d();
      iVar3 = DAT_1610_07f6;
      uVar4 = SELECTOBJECT(0x1098,DAT_1610_2d36);
      DELETEOBJECT((uint *)&UINT_1610_1740,uVar4,iVar3);
      *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = 0;
      FUN_1098_0eec();
      iVar3 = FUN_1178_0090(0x146a,0x1610,(undefined2 *)&DAT_1610_1468,0x1610,
                            (undefined2 *)&DAT_1610_1460,0x1610,0xff,DAT_1610_28b8,DAT_1610_28ba,
                            DAT_1610_28bc,DAT_1610_28be);
      if (iVar3 != 0) {
        DAT_1610_1464 = DAT_1610_07f6;
        DAT_1610_07f6 = iVar3;
        uVar4 = GETSTOCKOBJECT(0x1178,4,iVar3);
        DAT_1610_145e = SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
        uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar3 = (int)DAT_1610_07f2;
        *(undefined2 *)(iVar3 + 0xf2) = 0;
        *(undefined2 *)(iVar3 + 0xf4) = 0;
        uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar3 = (int)DAT_1610_07f2;
        *(undefined2 *)(iVar3 + 0xfa) = 0xffff;
        *(undefined2 *)(iVar3 + 0xfc) = 0xff;
        uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar3 = (int)DAT_1610_07f2;
        uVar4 = *(undefined2 *)(iVar3 + 0xf2);
        uVar1 = *(undefined2 *)(iVar3 + 0xf4);
        *(undefined2 *)(iVar3 + 0xf6) = uVar4;
        *(undefined2 *)(iVar3 + 0xf8) = uVar1;
        SETTEXTCOLOR((uint *)&UINT_1610_1740,uVar4,uVar1);
        uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
        iVar3 = (int)DAT_1610_07f2;
        uVar4 = *(undefined2 *)(iVar3 + 0xfa);
        uVar1 = *(undefined2 *)(iVar3 + 0xfc);
        *(undefined2 *)(iVar3 + 0xfe) = uVar4;
        *(undefined2 *)(iVar3 + 0x100) = uVar1;
        SETBKCOLOR((uint *)&UINT_1610_1740,uVar4,uVar1);
        *(undefined2 *)((int)DAT_1610_07f2 + 0x40) = 1;
        *(undefined2 *)((int)DAT_1610_07f2 + 0x106) = 0xffff;
        DAT_1610_1456 = 1;
        DAT_1610_1454 = 1;
      }
    }
  }
  return;
}


