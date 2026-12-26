
/* ==== FUN_0050383b @ 0050383b ==== 
 * signature: undefined __cdecl FUN_0050383b(int param_1)
 * body: 0050383b-00503875
 */

void __cdecl FUN_0050383b(int param_1)

{
  DAT_0051cdb4 = 0;
  if (param_1 == -2) {
    DAT_0051cdb4 = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_0051cdb4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0050386f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


