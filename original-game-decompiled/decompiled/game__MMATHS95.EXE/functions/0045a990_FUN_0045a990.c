
/* ==== FUN_0045a990 @ 0045a990 ==== 
 * signature: undefined4 __stdcall FUN_0045a990(char param_1)
 * body: 0045a990-0045ab17
 */

undefined4 FUN_0045a990(char param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar7;
  undefined2 extraout_var;
  undefined4 *extraout_EAX;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 extraout_var_00;
  uint *puVar8;
  ushort local_122;
  undefined4 local_120;
  undefined *local_11c;
  undefined2 local_118;
  undefined2 local_116;
  undefined2 local_114;
  undefined4 local_110;
  short local_10c;
  short local_10a;
  byte local_108 [264];
  
  sVar1 = 0;
  uVar7 = (undefined2)((uint)DAT_00510484 >> 0x10);
  if ((*(byte *)(*DAT_00510484 + 6) & 4) == 0) {
    if ((*(byte *)(*DAT_00510484 + 6) & 8) == 0) goto LAB_0045ab09;
    sVar2 = 2;
  }
  else {
    sVar2 = 1;
  }
  if (param_1 != '\0') {
    sVar1 = FUN_00467050(0x2134);
    uVar7 = extraout_var;
    if (sVar1 != 0) goto LAB_0045ab09;
  }
  FUN_00451970(local_108,0x2134,sVar2);
  puVar8 = FUN_0041b880(0x444c4f47,0x2134);
  sVar1 = (short)puVar8;
  FUN_0045ab20((short *)*extraout_EAX,(short *)&DAT_00510ea6);
  puVar4 = FUN_00451d80(0x2134,(ushort *)0x0,-1);
  FUN_00401700(&local_11c);
  FUN_00401750((undefined *)puVar4);
  local_114 = 0;
  local_116 = 0;
  local_118 = 0;
  FUN_00407dd0((uint *)&local_118);
  local_114 = 0xffff;
  local_116 = 0xffff;
  local_118 = 0xffff;
  FUN_004021b0((uint *)&local_118);
  FUN_0044cf00((int)puVar4);
  FUN_00451e70((int)puVar4);
  FUN_0044e6b0((int)puVar4,2,&local_122,&local_120,&local_110);
  FUN_004165b0(1);
  FUN_00416a00(1);
  FUN_00418490(1);
  FUN_00416a30(0x12);
  sVar2 = local_10c + -4;
  sVar3 = FUN_004559c0(local_108);
  FUN_004156d0(local_110._2_2_ + (short)((((int)local_10a - (int)sVar3) - (int)local_110._2_2_) / 2)
               ,sVar2);
  FUN_00455730(local_108);
  uVar5 = FUN_00401340();
  do {
    uVar6 = FUN_00401340();
  } while (uVar6 < uVar5 + 0x78);
  FUN_00401750(local_11c);
  FUN_00451e40((undefined *)puVar4);
  uVar7 = extraout_var_00;
LAB_0045ab09:
  return CONCAT22(uVar7,sVar1);
}


