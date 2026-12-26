
/* ==== FUN_10e8_08c8 @ 10e8:08c8 ==== 
 * signature: undefined __cdecl16far FUN_10e8_08c8(void)
 * body: 10e8:08c8-10e8:094e
 */

void __cdecl16far FUN_10e8_08c8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if ((1 << ((byte)*(undefined2 *)0x8780 & 0x1f) & 0x262U) != 0) {
    FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
  }
  uVar1 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = 4;
  *(undefined2 *)0x8782 = 0;
  uVar1 = DAT_1610_21d2;
  if ((*(int *)0x8784 == 0) && (*(int *)0x8786 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined2 *)0x8784 = uVar2;
  *(undefined2 *)0x8786 = 0;
  return;
}


