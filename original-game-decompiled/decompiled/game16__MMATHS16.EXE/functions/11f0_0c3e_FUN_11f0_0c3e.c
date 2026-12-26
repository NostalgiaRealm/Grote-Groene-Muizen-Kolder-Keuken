
/* ==== FUN_11f0_0c3e @ 11f0:0c3e ==== 
 * signature: undefined __stdcall16far FUN_11f0_0c3e(void)
 * body: 11f0:0c3e-11f0:0cfa;11f0:0cfc-11f0:0d38
 */

undefined2 * __stdcall16far
FUN_11f0_0c3e(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_116 [262];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  undefined2 local_4;
  
  cVar1 = FUN_10a0_072e(local_8,unaff_SS,&local_10,unaff_SS,param_2,param_3,param_4,DAT_1610_29f0);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_11e8_0490();
    local_c = *puVar2;
    iVar3 = *(int *)((int)puVar2 + 2);
    while (iVar3 != 0) {
      lVar5 = FUN_1010_0122((int)local_c,iVar3);
      local_4 = (undefined2)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) break;
      lVar5 = FUN_11e0_0e4a(0x106,local_116,unaff_SS,1,lVar5);
      if (lVar5 != 0) {
        FUN_11e8_04c6();
        iVar3 = FUN_1188_0184(local_116,unaff_SS,param_2,param_3);
        if (iVar3 == 0) {
          local_10 = (undefined2)local_c;
          local_e = local_c._2_2_;
          goto LAB_11f0_0d1f;
        }
      }
      puVar2 = (undefined4 *)FUN_1180_0158();
      local_c = *puVar2;
      iVar3 = *(int *)((int)puVar2 + 2);
    }
    puVar4 = (undefined2 *)FUN_1010_0024(local_6,param_4);
    local_10 = *puVar4;
    local_e = puVar4[1];
  }
LAB_11f0_0d1f:
  *param_1 = local_10;
  param_1[1] = local_e;
  return param_1;
}


