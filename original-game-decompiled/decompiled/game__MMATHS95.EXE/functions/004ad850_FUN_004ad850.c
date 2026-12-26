
/* ==== FUN_004ad850 @ 004ad850 ==== 
 * signature: undefined __stdcall FUN_004ad850(int param_1)
 * body: 004ad850-004ad8b6
 */

void FUN_004ad850(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00408070();
  if (*(char *)(param_1 + 0x43) != '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x18);
    local_8 = *(undefined4 *)(param_1 + 0x14);
    FUN_004109b0((short *)&local_8,-1,-1);
    if (*(short *)(param_1 + 0x38) == 1) {
      FUN_004237a0((short *)&local_8);
    }
    else if (*(short *)(param_1 + 0x38) == 0xb) {
      FUN_0048d470((short *)&local_8,8,8);
    }
    FUN_0041e880();
  }
  return;
}


