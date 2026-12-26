
/* ==== FUN_004fd000 @ 004fd000 ==== 
 * signature: char * __fastcall FUN_004fd000(int param_1)
 * body: 004fd000-004fd015
 */

char * __fastcall FUN_004fd000(int param_1)

{
  if (param_1 == 2) {
    return "Out of memory.  Please free some memory, then choose retry.";
  }
  return &DAT_0051bec4 + param_1 * 0x19;
}


