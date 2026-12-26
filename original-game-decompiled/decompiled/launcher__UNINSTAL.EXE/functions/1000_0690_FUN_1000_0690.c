
/* ==== FUN_1000_0690 @ 1000:0690 ==== 
 * signature: undefined FUN_1000_0690(void)
 * body: 1000:0690-1000:06bf
 */

/* WARNING: Removing unreachable block (ram,0x100006ad) */

void FUN_1000_0690(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  
  if (param_1 < DAT_1008_00e2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xe8) = 0;
    }
  }
  FUN_1000_061e();
  return;
}


