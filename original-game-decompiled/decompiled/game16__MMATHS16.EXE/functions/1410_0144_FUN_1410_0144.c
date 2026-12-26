
/* ==== FUN_1410_0144 @ 1410:0144 ==== 
 * signature: undefined __stdcall16far FUN_1410_0144(void)
 * body: 1410:0144-1410:0184;1410:0186-1410:023a
 */

uint __stdcall16far
FUN_1410_0144(char param_1,long param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_c [2];
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  puVar2 = (uint *)param_5;
  uVar5 = (undefined2)param_4;
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  if ((*(long *)(puVar2 + 2) == 0) && (*(long *)(puVar2 + 4) == 0)) {
    if ((puVar2[1] | *param_5) != 0) {
      uVar1 = FUN_1488_141c(CONCAT11((char)((puVar2[1] | *param_5) >> 8),param_1),param_2,param_3,
                            uVar5,uVar7,(int)*(undefined4 *)param_5,
                            (int)((ulong)*(undefined4 *)param_5 >> 0x10));
      return uVar1;
    }
  }
  else if (param_2 != 0) {
    uVar9 = (undefined2)param_2;
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    uVar4 = FUN_1068_0574(uVar9,uVar11);
    uVar12 = 0;
    uVar6 = (undefined2)param_3;
    uVar8 = uVar5;
    uVar10 = uVar7;
    local_6 = uVar4;
    local_a = FUN_1010_0446(local_c,unaff_SS,param_2);
    FUN_10c0_0b14(local_a,uVar4,uVar6,uVar8,uVar10,uVar12);
    FUN_1410_02c2(local_6,uVar5,uVar7,puVar2,uVar3);
    FUN_1410_037c(local_6,(int)local_a,(int)((ulong)local_a >> 0x10),puVar2,uVar3);
    if (param_1 == '\0') {
      FUN_10c0_0b14(local_a,local_6,(undefined2)param_3,uVar5,uVar7,1);
    }
    FUN_1010_0474(local_c,unaff_SS,uVar9,uVar11);
    if (param_1 != '\0') {
      FUN_1058_0a5e(uVar9,uVar11);
    }
    FUN_1410_045e(puVar2,uVar3);
    return puVar2[0x12];
  }
  return 0;
}


