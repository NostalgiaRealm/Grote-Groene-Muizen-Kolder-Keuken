
/* ==== FUN_00465a60 @ 00465a60 ==== 
 * signature: undefined __stdcall FUN_00465a60(void)
 * body: 00465a60-00465aed
 */

void FUN_00465a60(void)

{
  int iVar1;
  
  iVar1 = FUN_00465de0(&DAT_0050fa98,FUN_004b2bb0);
  if (iVar1 == 0) {
    iVar1 = FUN_00465e90(DAT_0050fa98,0xa5,0xe9,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00465e90(DAT_0050fa98,0x109,0xe9,0);
      if (iVar1 == 0) {
        iVar1 = FUN_00465e90(DAT_0050fa98,0x287,0xe9,0);
        if (iVar1 == 0) {
          iVar1 = FUN_00465e90(DAT_0050fa98,0x276,0xe9,0);
          if (iVar1 == 0) {
            iVar1 = FUN_00465b30();
            if (iVar1 == 0) {
              FUN_00465d20();
              return;
            }
          }
        }
      }
    }
  }
  return;
}


