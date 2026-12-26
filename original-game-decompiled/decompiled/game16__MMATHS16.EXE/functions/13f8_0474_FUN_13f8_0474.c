
/* ==== FUN_13f8_0474 @ 13f8:0474 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0474(void)
 * body: 13f8:0474-13f8:04d8
 */

/* WARNING: Removing unreachable block (ram,0x13f804a6) */

void __stdcall16far FUN_13f8_0474(int param_1)

{
  undefined2 unaff_SS;
  undefined4 *local_a;
  long local_6;
  
  local_a = (undefined4 *)FUN_1078_14be(0);
  local_6 = FUN_1420_1200(0x54585453,&local_a,unaff_SS);
  if (-1 < local_6) {
    if (0x1c < local_6) {
      local_6 = 0x1c;
    }
    FUN_1120_0d42(local_6,param_1 + 0x18,*local_a);
  }
  FUN_1080_0e30(local_a);
  return;
}


