
/* ==== FUN_1000_a230 @ 1000:a230 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_a230(void)
 * body: 1000:a230-1000:a399
 */

undefined2 __cdecl16far FUN_1000_a230(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 uVar2;
  char *unaff_CS;
  long lVar3;
  int local_2a;
  int local_28;
  undefined4 local_a;
  
  local_a = (undefined2 *)CONCAT22(in_CX,in_BX);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 8);
  lVar3 = (*(code *)*puVar1)();
  uVar2 = (undefined2)lVar3;
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)((int)uRam00000000 + 0x18);
    lVar3 = (*(code *)*puVar1)();
    uVar2 = (undefined2)lVar3;
    if (lVar3 == 0) {
      lVar3 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x4c))();
      uVar2 = (undefined2)lVar3;
      if (lVar3 == 0) {
        lVar3 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x14))();
        uVar2 = (undefined2)lVar3;
        if (lVar3 == 0) {
          if ((local_28 == 0) && (local_2a == 1)) {
            *local_a = 0;
            in_BX[1] = 0;
            CLIENTTOSCREEN(unaff_CS,in_BX,in_CX);
            unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          }
          else {
            uVar2 = 2;
          }
        }
        (*(code *)*(undefined2 *)((int)uRam00000000 + 8))(unaff_CS,0,0);
      }
      (*(code *)*(undefined2 *)((int)uRam00000000 + 8))(unaff_CS,0,0);
    }
    puVar1 = (undefined2 *)((int)uRam00000000 + 8);
    (*(code *)*puVar1)(unaff_CS,0,0);
  }
  return uVar2;
}


