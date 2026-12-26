
/* ==== FUN_004c0380 @ 004c0380 ==== 
 * signature: undefined __stdcall FUN_004c0380(void)
 * body: 004c0380-004c0401
 */

void FUN_004c0380(void)

{
  undefined4 uVar1;
  undefined2 local_6;
  uint local_4;
  
  FUN_004292d0(*(uint **)(DAT_005125f0 + 0x5e));
  uVar1 = FUN_004f3ef0(0x14,8,0);
  *(undefined4 *)(DAT_005125f0 + 0x5e) = uVar1;
  if (*(int *)(DAT_005125f0 + 0x5e) != 0) {
    local_6 = 0;
    FUN_00431a20(*(uint **)(DAT_005125f0 + 0x5e),4,&local_6,2);
    local_4 = *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc);
    FUN_004c8600(&local_4,5,'\x01');
    *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc) = local_4;
  }
  return;
}


