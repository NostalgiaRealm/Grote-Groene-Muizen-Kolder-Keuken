
/* ==== FUN_004ba550 @ 004ba550 ==== 
 * signature: uint __stdcall FUN_004ba550(void)
 * body: 004ba550-004ba587
 */

uint FUN_004ba550(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 local_1;
  
  (**(code **)(*DAT_0050fac4 + 0x18))(DAT_0050fac4,&local_1);
  (**(code **)(*DAT_0050fac4 + 0xc))(DAT_0050fac4,0);
  piVar2 = DAT_0050fac4;
  uVar1 = (**(code **)(*DAT_0050fac4 + 0x14))(DAT_0050fac4,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)piVar2 >> 0x18));
}


