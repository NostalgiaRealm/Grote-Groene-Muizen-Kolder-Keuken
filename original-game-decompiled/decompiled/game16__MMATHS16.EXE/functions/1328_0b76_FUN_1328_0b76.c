
/* ==== FUN_1328_0b76 @ 1328:0b76 ==== 
 * signature: undefined __stdcall16far FUN_1328_0b76(void)
 * body: 1328:0b76-1328:0b92;1328:0b94-1328:0bea;1328:0bec-1328:0cb8
 */

undefined2 __stdcall16far FUN_1328_0b76(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 local_5a;
  undefined1 local_54 [46];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_e;
  int local_c;
  ulong local_6;
  
  bVar3 = *DAT_1610_07f2;
  if ((bVar3 & 4) == 0) {
    uVar4 = DAT_1610_0610;
    if (DAT_1610_07f6 == DAT_1610_05b0) {
      uVar4 = DAT_1610_05b2;
    }
  }
  else {
    uVar4 = *(undefined2 *)((byte *)DAT_1610_07f2 + 8);
  }
  local_6 = CONCAT22(uVar4,(uint)bVar3) & 0xffff0004;
  *(undefined2 *)((int)*param_1 + 0x36) = uVar4;
  iVar5 = *(int *)((int)*param_1 + 0x38);
  bVar8 = iVar5 == 0;
  if (bVar8) {
    iVar5 = FUN_1328_03aa(&local_e,unaff_SS,bVar3 & 4,uVar4,param_1);
  }
  else {
    *(undefined2 *)((byte *)DAT_1610_07f2 + 8) = uVar4;
    DAT_1610_07f6 = *(int *)((byte *)DAT_1610_07f2 + 8);
    unaff_CS = 0x1060;
    uVar4 = FUN_1060_0db4(iVar5,DAT_1610_07f6);
    *(undefined2 *)((int)*param_1 + 0x3a) = uVar4;
  }
  if ((iVar5 != 0) && (*(int *)((int)*param_1 + 0x3a) != 0)) {
    if ((bVar8) && (DAT_1610_055e != 0)) {
      puVar6 = *(undefined4 **)param_1;
      uVar4 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
      puVar7 = &local_5a;
      for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      local_22 = 0;
      local_20 = 0;
      local_26 = 0;
      local_24 = 0;
      SETVIEWPORTORG(unaff_CS,-local_e,-local_c);
      FUN_1128_094e(0,0,local_54,unaff_SS,local_54,unaff_SS,(int)*param_1,
                    (int)((ulong)*param_1 >> 0x10),&local_5a,unaff_SS);
      SETVIEWPORTORG(0x1128,0,0);
    }
    return 1;
  }
  *(undefined2 *)((byte *)DAT_1610_07f2 + 8) = *(undefined2 *)((int)*param_1 + 0x34);
  DAT_1610_07f6 = *(undefined2 *)((byte *)DAT_1610_07f2 + 8);
  return 0;
}


