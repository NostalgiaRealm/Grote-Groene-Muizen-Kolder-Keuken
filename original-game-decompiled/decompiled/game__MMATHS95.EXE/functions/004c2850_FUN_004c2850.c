
/* ==== FUN_004c2850 @ 004c2850 ==== 
 * signature: short __stdcall FUN_004c2850(undefined4 param_1, undefined4 param_2)
 * body: 004c2850-004c29e1
 */

short FUN_004c2850(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t sVar5;
  uint *puVar6;
  int local_40;
  size_t local_3c;
  undefined4 local_38;
  int local_34;
  size_t local_30;
  undefined4 local_2c;
  uint *local_28 [10];
  
  puVar6 = (uint *)0x0;
  FUN_004a94d0(local_28,param_2);
  puVar3 = (undefined4 *)FUN_004010c0(param_1);
  if (*(char *)((int)puVar3 + 0xe) != '\0') {
    local_28[0] = (uint *)*puVar3;
    if (local_28[0] != (uint *)0x0) {
      puVar6 = FUN_004161d0(local_28[0],1);
      if (puVar6 == (uint *)0x0) {
        DAT_005125be = DAT_0051bc2c;
        goto LAB_004c29a9;
      }
      *puVar3 = puVar6;
    }
    local_34 = (int)*(char *)((int)puVar3 + 0xe);
    sVar5 = 0;
    local_2c = FUN_00407c40(param_1,1,0,0);
    if (puVar6 != (uint *)0x0) {
      FUN_00431a20(puVar6,0,(void *)0x0,0);
      FUN_00431a20(puVar6,5,(void *)0x0,0);
      FUN_00431a20(puVar6,6,(void *)0x0,0);
      FUN_00431a20(puVar6,7,(void *)0x0,0);
      FUN_00431a20(puVar6,0xb,(void *)0x0,0);
      sVar5 = FUN_00410d10(puVar6);
    }
    local_40 = local_34;
    local_38 = local_2c;
    local_3c = sVar5;
    local_30 = sVar5;
    FUN_00421910((undefined1 *)&local_40);
    FUN_00421910((undefined1 *)&local_38);
    FUN_00421910((undefined1 *)&local_3c);
    uVar4 = FUN_004a9710((int *)local_28,(char *)&local_40,0xc);
    DAT_005125be = (short)uVar4;
    if (DAT_005125be == 0) {
      if (0 < (int)sVar5) {
        FUN_004a2060(puVar6);
        FUN_00401360(puVar6);
        uVar4 = FUN_004a9710((int *)local_28,(char *)*puVar6,sVar5);
        DAT_005125be = (short)uVar4;
        FUN_00401390(puVar6);
        FUN_0042f680(puVar6);
        if (DAT_005125be != 0) goto LAB_004c29a9;
      }
      FUN_00407c40(param_1,2,local_28,0);
    }
  }
LAB_004c29a9:
  if (puVar6 != (uint *)0x0) {
    FUN_0040eb00(puVar6);
    *puVar3 = local_28[0];
  }
  sVar2 = FUN_004a97d0((int *)local_28);
  sVar1 = DAT_005125be;
  if (DAT_005125be != 0) {
    DAT_005125be = 0;
    sVar2 = sVar1;
  }
  return sVar2;
}


