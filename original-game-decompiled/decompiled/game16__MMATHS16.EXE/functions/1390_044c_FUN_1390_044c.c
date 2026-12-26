
/* ==== FUN_1390_044c @ 1390:044c ==== 
 * signature: undefined __stdcall16far FUN_1390_044c(void)
 * body: 1390:044c-1390:04d0
 */

undefined2 __stdcall16far FUN_1390_044c(long param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  local_e = 0;
  local_c = FUN_10c8_09f6(DAT_1610_279a);
  iVar1 = (int)((ulong)local_c >> 0x10) - (uint)((int)local_c == 0);
  local_6 = CONCAT22(iVar1,(int)local_c + -1);
  if (-1 < iVar1) {
    do {
      FUN_1388_02a4(&local_1a,unaff_SS,&local_16,unaff_SS,&local_12,unaff_SS,local_6,DAT_1610_279a);
      if (local_16 == param_1) {
        local_7 = '\x01';
        FUN_1390_0000(local_12,local_1a,local_6);
      }
      else if (local_7 != '\0') {
        return 0;
      }
      local_6 = local_6 + -1;
    } while (-1 < local_6);
  }
  return 0;
}


