
/* ==== FUN_1000_0fd0 @ 1000:0fd0 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_0fd0(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:0fd0-1000:1045
 */

undefined4 FUN_1000_0fd0(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  code *pcVar1;
  uint uVar2;
  byte bVar3;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  uVar2 = param_2 + -1 + (uint)(param_1 != 0);
  if ((uVar2 < 0x11) && (uVar2 != 0x10)) {
    if (param_3 == 1) {
      bVar3 = 0xbf64 < DAT_1008_1902;
    }
    else {
      bVar3 = 0xbf6c < DAT_1008_1902;
    }
  }
  else if (param_3 == 1) {
    bVar3 = 0x3f64 < DAT_1008_1902;
  }
  else {
    bVar3 = 0x3f6c < DAT_1008_1902;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return CONCAT22(param_5,-(uint)bVar3);
}


