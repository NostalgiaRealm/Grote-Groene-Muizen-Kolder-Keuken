
/* ==== FUN_00470780 @ 00470780 ==== 
 * signature: undefined __stdcall FUN_00470780(void)
 * body: 00470780-004707e9
 */

void FUN_00470780(void)

{
  char cVar1;
  int iVar2;
  undefined2 local_8;
  undefined2 local_4;
  
  if (DAT_0051bc08 != 0) {
    iVar2 = FUN_00470620();
    if (iVar2 == 0) {
      local_8 = (short)DAT_00510120;
      local_4 = (short)DAT_00510124;
    }
    else {
      local_8 = 0;
      local_4 = 0;
      cVar1 = FUN_004ab500();
      if (cVar1 == '\0') {
        DAT_0051bc0c = 1;
      }
      else {
        DAT_0051bc0c = 2;
      }
    }
    FUN_0045ac60(local_8,local_4);
  }
  return;
}


