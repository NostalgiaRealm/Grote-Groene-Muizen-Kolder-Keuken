
/* ==== FUN_1550_0290 @ 1550:0290 ==== 
 * signature: undefined __stdcall16far FUN_1550_0290(void)
 * body: 1550:0290-1550:0458;1550:045a-1550:0462
 */

int __stdcall16far FUN_1550_0290(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_e [2];
  undefined4 local_c;
  char local_7;
  long *local_6;
  
  if (0 < *param_2) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((*param_2 <= *(int *)(iVar5 + 8)) && (0 < ((int *)param_2)[1])) &&
       (((int *)param_2)[1] <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar5 + *param_2 * 0x18 + 8) * 0x166 + 0xe))) {
      if ((*param_1 == *param_2) && (((int *)param_1)[1] == ((int *)param_2)[1])) {
        return ((int *)param_1)[1];
      }
      FUN_1048_05e2(*(undefined4 *)param_2);
      cVar4 = FUN_1550_00a0((int *)param_1,param_1._2_2_);
      if (cVar4 != '\0') {
        local_c = (undefined4 *)FUN_1010_0122(*(undefined4 *)param_2);
        iVar5 = FUN_1040_0964();
        if (iVar5 == 0) {
          local_7 = *param_2 != *param_1;
          if ((bool)local_7) {
            cVar4 = FUN_1040_0e20(local_e,unaff_SS,*(undefined4 *)param_2);
            if (cVar4 == '\0') {
              FUN_1188_0390(*(undefined4 *)param_1);
              return -1;
            }
            FUN_1550_0242(local_c);
            local_6 = (long *)FUN_1078_14d4(*(undefined4 *)param_2);
            lVar3 = *local_6;
            if (lVar3 != 0) {
              FUN_1488_122a((int)lVar3,(int)((ulong)lVar3 >> 0x10),local_c);
            }
            ((undefined4 *)local_c)[1] = 0xffffffff;
          }
          local_6 = (long *)FUN_1010_0122(*(undefined4 *)param_1);
          puVar7 = (undefined4 *)local_6;
          puVar6 = (undefined4 *)local_c;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar2 = puVar7;
            puVar7 = puVar7 + 1;
            puVar1 = puVar6;
            puVar6 = puVar6 + 1;
            *puVar2 = *puVar1;
          }
          FUN_1188_0390(*(undefined4 *)param_2);
          if (local_7 != '\0') {
            FUN_14d0_092a(*(undefined4 *)param_1,local_6);
          }
          FUN_1550_0000();
          FUN_1550_0000();
          FUN_13d8_0e8c();
        }
        return ((int *)param_1)[1];
      }
    }
  }
  return -1;
}


