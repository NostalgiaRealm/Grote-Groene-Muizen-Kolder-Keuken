
/* ==== FUN_00412910 @ 00412910 ==== 
 * signature: HGLOBAL __stdcall FUN_00412910(uint param_1, uint param_2)
 * body: 00412910-0041298c
 */

HGLOBAL FUN_00412910(uint param_1,uint param_2)

{
  undefined4 uVar1;
  HGLOBAL hMem;
  int iVar2;
  SIZE_T SVar3;
  int local_4;
  
  local_4 = 0;
  if ((((char)DAT_00518708 == '\0') || (param_2 < DAT_005186ec)) ||
     (uVar1 = FUN_0041b2d0(param_2), (char)uVar1 != '\0')) {
    do {
      hMem = GlobalAlloc(param_1 & 0xffff,param_2);
      if (hMem != (HGLOBAL)0x0) {
        SVar3 = GlobalSize(hMem);
        DAT_005186e8 = DAT_005186e8 + SVar3;
        DAT_00518704 = DAT_00518704 + (short)(SVar3 >> 0x10) + 1;
        return hMem;
      }
      iVar2 = FUN_0047d5d0(param_2,&local_4);
    } while (iVar2 != 0);
  }
  return (HGLOBAL)0x0;
}


