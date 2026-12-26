
/* ==== FUN_00461400 @ 00461400 ==== 
 * signature: undefined __stdcall FUN_00461400(void)
 * body: 00461400-00461549
 */

void FUN_00461400(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)*DAT_00514354;
  while (puVar2 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar2 + 0x90);
    FUN_00494290(puVar2);
    puVar2 = puVar1;
  }
  if ((uint *)*DAT_00514390 != (uint *)0x0) {
    FUN_004100b0((uint *)*DAT_00514390);
    *DAT_00514390 = 0;
  }
  if (DAT_00519670 != (uint *)0x0) {
    FUN_004100a0(DAT_00519670);
    DAT_00519670 = (uint *)0x0;
  }
  if (DAT_00519674 != (uint *)0x0) {
    FUN_004100a0(DAT_00519674);
    DAT_00519674 = (uint *)0x0;
  }
  if (DAT_005196a0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005196a0);
  }
  if (DAT_00519688 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519688);
  }
  if (DAT_0051968c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0051968c);
  }
  if (DAT_00519690 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519690);
  }
  if (DAT_00519694 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519694);
  }
  if (DAT_00519698 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519698);
  }
  if (DAT_0051969c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0051969c);
  }
  if (DAT_005196a4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005196a4);
  }
  if (DAT_0051967c != (HGDIOBJ)0x0) {
    FUN_00455890(DAT_0051967c);
  }
  if (DAT_00519680 != (HGDIOBJ)0x0) {
    FUN_00455890(DAT_00519680);
  }
  if (DAT_00519684 != (HGDIOBJ)0x0) {
    FUN_00455890(DAT_00519684);
  }
  return;
}


