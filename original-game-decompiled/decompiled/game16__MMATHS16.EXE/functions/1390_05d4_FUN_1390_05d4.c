
/* ==== FUN_1390_05d4 @ 1390:05d4 ==== 
 * signature: undefined __cdecl16far FUN_1390_05d4(void)
 * body: 1390:05d4-1390:0629
 */

/* WARNING: Removing unreachable block (ram,0x139005f1) */

undefined2 __cdecl16far FUN_1390_05d4(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  uVar1 = 0;
  local_6 = FUN_10c8_09f6(DAT_1610_279a);
  if (0 < local_6) {
    FUN_1388_02a4(&local_e,unaff_SS,local_12,unaff_SS,&local_a,unaff_SS,(int)local_6 + -1,
                  (int)((ulong)local_6 >> 0x10) - (uint)((int)local_6 == 0),DAT_1610_279a);
    uVar1 = FUN_1390_01b6(0,local_a,local_e);
  }
  return uVar1;
}


