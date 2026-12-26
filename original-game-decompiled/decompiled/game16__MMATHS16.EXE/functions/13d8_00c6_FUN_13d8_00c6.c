
/* ==== FUN_13d8_00c6 @ 13d8:00c6 ==== 
 * signature: undefined __stdcall16far FUN_13d8_00c6(void)
 * body: 13d8:00c6-13d8:0110;13d8:0112-13d8:01f2;13d8:01f4-13d8:020d
 */

uint __stdcall16far FUN_13d8_00c6(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined4 local_a;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  puVar4 = (undefined4 *)FUN_1010_0000();
  local_e = *puVar4;
  while (lVar5 = FUN_1028_0886(), local_4 = (undefined2)((ulong)lVar5 >> 0x10), lVar5 != 0) {
    cVar2 = FUN_13d8_000a(lVar5,param_2,param_3);
    if (cVar2 != '\0') goto LAB_13d8_01fc;
    local_e = CONCAT22(local_e._2_2_ + -1,(undefined2)local_e);
  }
  local_e = CONCAT22(0xff9b,(undefined2)local_e);
  uVar7 = CONCAT22(param_3,param_2);
  uVar6 = FUN_1028_0886(0,local_e);
  cVar2 = FUN_13d8_000a(uVar6,uVar7);
  if (cVar2 == '\0') {
    local_e = CONCAT22(0xff9c,(undefined2)local_e);
    uVar7 = CONCAT22(param_3,param_2);
    uVar6 = FUN_1028_0886(0,local_e);
    cVar2 = FUN_13d8_000a(uVar6,uVar7);
    if (cVar2 == '\0') {
      puVar4 = (undefined4 *)FUN_1050_0000(local_12,4);
      local_a = *puVar4;
      iVar1 = *(int *)((int)puVar4 + 2);
      do {
        if (iVar1 == 0) {
          puVar4 = (undefined4 *)FUN_1010_0024(local_6,0);
          uVar6 = *puVar4;
          *param_1 = uVar6;
          return (uint)uVar6 & 0xff00;
        }
        cVar2 = FUN_1040_0e20(local_6,unaff_SS,(int)local_a,iVar1);
        if (cVar2 != '\0') {
          uVar7 = CONCAT22(param_3,param_2);
          uVar6 = FUN_1010_0122(local_a);
          uVar3 = FUN_13d8_000a(*(undefined4 *)((int)uVar6 + 0x14),uVar7);
          local_4 = CONCAT11(uVar3,(undefined1)local_4);
          FUN_1040_0c48();
          if (local_4._1_1_ != '\0') {
            local_e = local_a;
            break;
          }
        }
        puVar4 = (undefined4 *)FUN_14a0_07d2(local_6,4,local_a);
        local_a = *puVar4;
        iVar1 = *(int *)((int)puVar4 + 2);
      } while( true );
    }
  }
LAB_13d8_01fc:
  *param_1 = local_e;
  return (uint)CONCAT31((int3)((ulong)local_e >> 8),1);
}


