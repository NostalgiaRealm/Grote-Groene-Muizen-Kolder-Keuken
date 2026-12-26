
/* ==== FUN_10c8_1118 @ 10c8:1118 ==== 
 * signature: undefined __stdcall16far FUN_10c8_1118(void)
 * body: 10c8:1118-10c8:112c;10c8:112e-10c8:11b1
 */

undefined2 __stdcall16far FUN_10c8_1118(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_1a [4];
  int local_16;
  int local_14;
  long local_12;
  undefined2 local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_e = 0;
  local_7 = param_1 == -1;
  local_c = FUN_10c8_09f6(DAT_1610_279a);
  iVar1 = (int)((ulong)local_c >> 0x10) - (uint)((int)local_c == 0);
  local_6 = CONCAT22(iVar1,(int)local_c + -1);
  if (-1 < iVar1) {
    do {
      FUN_1388_02a4(&local_16,unaff_SS,local_1a,unaff_SS,&local_12,unaff_SS,local_6,DAT_1610_279a);
      if (((param_2 == local_16) && (param_3 == local_14)) &&
         ((local_12 == param_1 || (local_7 != '\0')))) {
        FUN_1390_0000(local_12,param_2,param_3,local_6);
      }
      local_6 = local_6 + -1;
    } while (-1 < local_6);
  }
  return 0;
}


