
/* ==== FUN_0046f710 @ 0046f710 ==== 
 * signature: undefined __stdcall FUN_0046f710(void)
 * body: 0046f710-0046f73d
 */

void FUN_0046f710(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_00512d0c;
  DAT_00512d0c = 1;
  FUN_0046f630();
  if (*(char *)(DAT_005125f0 + 0x397) != '\0') {
    FUN_00451810();
  }
  DAT_00512d0c = uVar1;
  return;
}


