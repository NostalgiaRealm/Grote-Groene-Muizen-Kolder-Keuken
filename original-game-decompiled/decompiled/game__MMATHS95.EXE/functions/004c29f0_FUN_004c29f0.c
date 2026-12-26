
/* ==== FUN_004c29f0 @ 004c29f0 ==== 
 * signature: undefined __stdcall FUN_004c29f0(undefined4 * param_1)
 * body: 004c29f0-004c2a4a
 */

void FUN_004c29f0(undefined4 *param_1)

{
  uint uVar1;
  uint *local_4;
  
  local_4 = *(uint **)(DAT_005125d4 + 8);
  uVar1 = FUN_004330c0(*(uint **)(DAT_005125d4 + 8),0,(short *)&local_4,1);
  DAT_005125be = (short)uVar1;
  DAT_005125be = FUN_004c1110(param_1,0x56575343,0x400,local_4,'\0');
  FUN_0040eb00(local_4);
  return;
}


