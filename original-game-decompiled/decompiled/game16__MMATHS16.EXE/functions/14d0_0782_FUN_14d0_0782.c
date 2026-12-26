
/* ==== FUN_14d0_0782 @ 14d0:0782 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0782(void)
 * body: 14d0:0782-14d0:0832;14d0:0834-14d0:0861
 */

undefined2 __stdcall16far FUN_14d0_0782(undefined4 *param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 extraout_AH;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  long lVar6;
  undefined1 local_b;
  undefined1 local_a [2];
  undefined2 local_8;
  long local_6;
  
  puVar5 = (undefined4 *)0x0;
  local_b = 0;
  *param_1 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_14d0_05c6(local_a,param_3);
  local_6 = FUN_1010_02c0(*puVar1);
  if (((local_6 != 0) &&
      (puVar5 = (undefined4 *)FUN_13d8_0848(0xb,local_6), puVar5 != (undefined4 *)0x0)) &&
     (lVar6 = FUN_1068_0574(puVar5), lVar6 != 0)) {
    local_6 = 0;
    uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
    iVar2 = (int)*puVar5;
    if ((-1 < *(int *)(iVar2 + 10)) && ((0 < *(int *)(iVar2 + 10) || (*(int *)(iVar2 + 8) != 0)))) {
      plVar3 = (long *)(iVar2 + 0x14);
      do {
        local_8 = uVar4;
        if (*plVar3 == param_2) {
          *param_1 = *(undefined4 *)((int)local_6 * 0x2c + (int)*puVar5 + 0x18);
          local_b = 1;
          break;
        }
        plVar3 = plVar3 + 0xb;
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*puVar5 + 8));
    }
  }
  FUN_1058_0a5e(puVar5);
  return CONCAT11(extraout_AH,local_b);
}


