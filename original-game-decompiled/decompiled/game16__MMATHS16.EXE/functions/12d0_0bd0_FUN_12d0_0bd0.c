
/* ==== FUN_12d0_0bd0 @ 12d0:0bd0 ==== 
 * signature: undefined __cdecl16far FUN_12d0_0bd0(void)
 * body: 12d0:0bd0-12d0:0d08
 */

void __cdecl16far FUN_12d0_0bd0(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_12d0_04ee(0x45c8,0x1608);
  if ((undefined4 *)*(long *)0x45d0 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45d0 + 8);
    (*(code *)*puVar1)();
  }
  if ((undefined4 *)*(long *)0x45cc != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45cc + 8);
    (*(code *)*puVar1)();
  }
  if ((undefined4 *)*(long *)0x45d8 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45d8 + 8);
    (*(code *)*puVar1)();
  }
  if ((undefined4 *)*(long *)0x45d4 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45d4 + 8);
    (*(code *)*puVar1)();
  }
  if ((undefined4 *)*(long *)0x45e0 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45e0 + 8);
    (*(code *)*puVar1)();
  }
  if ((undefined4 *)*(long *)0x45dc != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(long *)0x45dc + 8);
    (*(code *)*puVar1)();
  }
  if (DAT_1610_0b38 != '\0') {
    puVar2 = (undefined4 *)FUN_15b8_136e(*(undefined4 *)0x45c0);
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
      (*(code *)*puVar1)(0x15b8,puVar2,0x3986,(undefined2 *)&DAT_1610_1450,puVar2);
      puVar1 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar1)(0x15b8,puVar2);
    }
    FUN_15b8_0990(0x45c0,0x1608);
    DAT_1610_0b38 = '\0';
  }
  FUN_12d0_0006();
  return;
}


