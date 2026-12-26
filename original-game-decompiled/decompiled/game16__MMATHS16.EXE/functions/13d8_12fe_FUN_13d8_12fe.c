
/* ==== FUN_13d8_12fe @ 13d8:12fe ==== 
 * signature: undefined __stdcall16far FUN_13d8_12fe(void)
 * body: 13d8:12fe-13d8:1430;13d8:1432-13d8:14f6
 */

void __stdcall16far
FUN_13d8_12fe(char param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  cVar1 = FUN_14c0_0946(1,0,1,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_1198_06ae(DAT_1610_29f0);
  }
  if (DAT_1610_2d6a == 0) {
    if (param_1 == '\0') {
      FUN_13d8_1232(param_2,param_3,param_4);
    }
    if (DAT_1610_2d6a == 0) {
      puVar2 = (undefined4 *)FUN_14a0_06c2();
      local_6 = *puVar2;
      iVar3 = *(int *)((int)puVar2 + 2);
      while (iVar3 != 0) {
        iVar3 = FUN_1050_0936(1,(int)local_6,iVar3);
        if (iVar3 == 0) {
          iVar3 = FUN_1040_0964(0xf,local_6);
          if ((iVar3 != 0) ||
             ((iVar3 = FUN_1040_0964(0xe,local_6), iVar3 != 0 &&
              (cVar1 = FUN_1178_13ca(local_6), cVar1 == '\0')))) {
            FUN_1448_4720(local_6);
          }
        }
        else if (param_1 == '\0') {
          puVar2 = (undefined4 *)
                   FUN_10b0_09fe(&local_e,(int)local_6,(int)((ulong)local_6 >> 0x10),DAT_1610_29f0);
          local_a = *puVar2;
          if ((*(int *)((int)puVar2 + 2) != 0) &&
             (((int)local_a != -1 || (0 < *(int *)((int)puVar2 + 2))))) {
            puVar2 = (undefined4 *)FUN_14c0_090c();
            local_12 = (int)*puVar2;
            if ((local_12 != (int)local_a) || (*(int *)((int)puVar2 + 2) != local_a._2_2_)) {
              puVar2 = (undefined4 *)FUN_14c0_090c();
              local_e = *puVar2;
              if (((int)local_e != (int)local_a) || (*(int *)((int)puVar2 + 2) != local_a._2_2_)) {
                FUN_13e0_070c();
                FUN_1220_0868(8,local_6);
              }
            }
          }
        }
        puVar2 = (undefined4 *)FUN_14a0_0734(&local_a,local_6);
        local_6 = *puVar2;
        iVar3 = *(int *)((int)puVar2 + 2);
      }
      FUN_14b0_0ada(param_2,param_3,param_4);
      uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar3 = (int)DAT_1610_29f0;
      if (((*(int *)(iVar3 + 0x56) != -1) || (0 < *(int *)(iVar3 + 0x58))) &&
         (*(int *)(iVar3 + 0x58) != 0)) {
        puVar2 = (undefined4 *)FUN_14c0_090c();
        local_6 = *puVar2;
        iVar3 = *(int *)((int)puVar2 + 2);
        uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        iVar4 = (int)DAT_1610_29f0;
        if ((*(int *)(iVar4 + 0x56) != (int)local_6) || (*(int *)(iVar4 + 0x58) != iVar3)) {
          *(int *)(iVar4 + 0x56) = (int)local_6;
          *(int *)(iVar4 + 0x58) = iVar3;
          FUN_1198_06ae(DAT_1610_29f0);
        }
      }
    }
  }
  return;
}


