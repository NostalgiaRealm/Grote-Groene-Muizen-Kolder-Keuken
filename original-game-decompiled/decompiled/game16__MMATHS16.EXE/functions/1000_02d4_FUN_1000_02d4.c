
/* ==== FUN_1000_02d4 @ 1000:02d4 ==== 
 * signature: undefined __cdecl16near FUN_1000_02d4(void)
 * body: 1000:02d4-1000:0323
 */

undefined2 __cdecl16near FUN_1000_02d4(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int extraout_DX;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar1 = (*DAT_1610_09c8)(0x1000,0,1,0,1,2);
  if (iVar1 == 0) {
    iVar1 = (*DAT_1610_09a4)(0x1000);
    if (iVar1 == 0) {
      return 0;
    }
    (*DAT_1610_09b0)(0x1000,iVar1,iVar1);
    iVar1 = extraout_DX;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = FUN_1000_0162();
  *(undefined2 *)0x9d8 = uVar3;
  *(int *)0x9da = iVar1;
  FUN_1000_0769();
  return CONCAT11(extraout_AH,0xff);
}


