
/* ==== FUN_004e6ec0 @ 004e6ec0 ==== 
 * signature: undefined __stdcall FUN_004e6ec0(void)
 * body: 004e6ec0-004e6f34
 */

void FUN_004e6ec0(void)

{
  uint uVar1;
  short local_c [2];
  int local_8;
  int local_4;
  
  uVar1 = FUN_0043aac0(local_c,FUN_004ea6e0,0x43);
  if ((char)uVar1 != '\0') {
    local_4 = FUN_004ea6b0((undefined4 *)local_c);
    if (local_4 == 0) {
      FUN_004ddfb0(0x43);
      return;
    }
    local_8 = 6;
    FUN_00410bf0(&local_8);
    FUN_004106f0(&local_8);
  }
  return;
}


