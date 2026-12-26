
/* ==== thunk_FUN_00459dd0 @ 00459e20 ==== 
 * signature: undefined __stdcall thunk_FUN_00459dd0(void)
 * body: 00459e20-00459e24
 * thunk to: FUN_00459dd0
 */

void thunk_FUN_00459dd0(void)

{
  UINT UVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  do {
    sVar3 = sVar2 + 1;
    UVar1 = RegisterClipboardFormatA((&PTR_s_Director_5_0_OLE_Scrap_0051aaf8)[sVar2]);
    (&DAT_00510bb0)[sVar2] = UVar1;
    sVar2 = sVar3;
  } while (sVar3 < 0x18);
  return;
}


