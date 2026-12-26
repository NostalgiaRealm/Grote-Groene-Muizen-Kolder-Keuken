
/* ==== FUN_1000_50b4 @ 1000:50b4 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_50b4(void)
 * body: 1000:50b4-1000:50f1
 */

undefined2 __cdecl16far FUN_1000_50b4(void)

{
  undefined2 in_AX;
  uint uVar1;
  byte in_DL;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (uint)in_DL;
  uVar1 = ((undefined2 *)&DAT_1008_124a)[uVar2];
  uVar3 = unaff_CS;
  if (uVar1 == 0) {
    uVar3 = 0x1010;
    uVar1 = LOADLIBRARY(unaff_CS,*(undefined2 *)(uVar2 * 2 + 0x125e));
    ((undefined2 *)&DAT_1008_124a)[uVar2] = uVar1;
    in_AX = 0x1008;
  }
  if (0x1f < uVar1) {
    uVar3 = GETPROCADDRESS(uVar3,in_AX,0x1008);
    return uVar3;
  }
  FUN_1000_4fe0();
  return 0;
}


