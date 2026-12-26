
/* ==== FUN_10a0_0bc2 @ 10a0:0bc2 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0bc2(void)
 * body: 10a0:0bc2-10a0:0c06;10a0:0c08-10a0:0cbe;10a0:0cc0-10a0:0cfc
 */

undefined2 * __stdcall16far
FUN_10a0_0bc2(undefined2 *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  long lVar6;
  undefined1 local_116 [262];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  cVar1 = FUN_10a0_072e(&local_8,unaff_SS,&local_10,unaff_SS,(int)param_3,
                        (int)((ulong)param_3 >> 0x10),param_4,DAT_1610_29f0);
  iVar2 = local_8;
  if (cVar1 != '\0') {
    if ((param_2 == -1) || (iVar2 = FUN_1040_0964(param_2,local_10), iVar2 != 0))
    goto LAB_10a0_0ce3;
    iVar2 = local_10._2_2_;
  }
  puVar3 = (undefined4 *)FUN_11e8_0490(local_6,iVar2,param_4);
  local_c = *puVar3;
  iVar2 = *(int *)((int)puVar3 + 2);
  while (iVar2 != 0) {
    lVar5 = FUN_1010_0122((int)local_c,iVar2);
    local_4 = (undefined2)((ulong)lVar5 >> 0x10);
    if (lVar5 == 0) break;
    lVar6 = FUN_11e0_0e4a(0x106,local_116,unaff_SS,1,lVar5);
    if (lVar6 != 0) {
      if (local_8 < local_c._2_2_) {
        FUN_11e8_04c6();
      }
      if (((param_2 == -1) || (*(char *)((int)lVar5 + 0xe) == param_2)) &&
         (iVar2 = FUN_1188_0184(local_116,unaff_SS,param_3), iVar2 == 0)) {
        goto LAB_10a0_0cdd;
      }
    }
    puVar3 = (undefined4 *)FUN_1180_0158(local_6,local_c);
    local_c = *puVar3;
    iVar2 = *(int *)((int)puVar3 + 2);
  }
  puVar4 = (undefined2 *)FUN_1010_0024(local_6,param_4);
  local_c._0_2_ = *puVar4;
  local_c._2_2_ = puVar4[1];
LAB_10a0_0cdd:
  local_10 = CONCAT22(local_c._2_2_,(undefined2)local_c);
LAB_10a0_0ce3:
  *param_1 = (undefined2)local_10;
  param_1[1] = local_10._2_2_;
  return param_1;
}


