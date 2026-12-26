
/* ==== FUN_1008_6f06 @ 1008:6f06 ==== 
 * signature: undefined __cdecl16near FUN_1008_6f06(void)
 * body: 1008:6f06-1008:6f52
 */

void __cdecl16near FUN_1008_6f06(void)

{
  undefined2 unaff_CS;
  code *pcVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  if ((0 < DAT_1610_1b5c) && (DAT_1610_1b5c = DAT_1610_1b5c + -1, DAT_1610_1b5c == 0)) {
    uVar2 = DAT_1610_1b5a;
    pcVar1 = (code *)GETPROCADDRESS(unaff_CS,(char *)s__CMgrTerminate_1610_1bb0,0x1610);
    local_4 = (undefined2)((ulong)pcVar1 >> 0x10);
    if (pcVar1 != (code *)0x0) {
      (*(code *)pcVar1)((uint *)&UINT_1610_1740,uVar2);
    }
    FREELIBRARY((uint *)&UINT_1610_1740,DAT_1610_1b5a);
    DAT_1610_1b5a = 0;
    DAT_1610_1b56 = 0x6a5c;
    DAT_1610_1b58 = 0x1008;
  }
  return;
}


