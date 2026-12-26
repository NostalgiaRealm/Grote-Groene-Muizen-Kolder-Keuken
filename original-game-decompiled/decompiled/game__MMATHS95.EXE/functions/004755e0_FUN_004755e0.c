
/* ==== FUN_004755e0 @ 004755e0 ==== 
 * signature: undefined __stdcall FUN_004755e0(void)
 * body: 004755e0-004756a8
 */

void FUN_004755e0(void)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined2 local_2;
  
  FUN_0044f3a0(4,0,(byte *)0x0);
  if (DAT_00519598 == 0) {
    piVar1 = *(int **)(DAT_00512fec + 0x5c);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      pcVar3 = FUN_00475520;
      if (*(int *)(DAT_00512fec + 0x68) != 0) {
        pcVar3 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x30);
      }
      uVar2 = FUN_004010e0((int)piVar1);
      if ((uVar2 & 1) != 0) {
        local_2 = 0;
        (*pcVar3)(&local_2,1);
      }
      local_2 = 0xff;
      FUN_00421870((undefined1 *)&local_2);
      (*pcVar3)(&local_2,2);
      FUN_0042f250((undefined1 *)**(undefined4 **)(DAT_00512fec + 0x5c),10);
    }
    FUN_004444e0(DAT_00514204);
    FUN_004444e0(DAT_00514200);
    FUN_004444e0(DAT_00514208);
    FUN_00475250();
  }
  else {
    DAT_00519598 = 0;
  }
  *(undefined4 *)(DAT_00512fec + 0x5c) = 0;
  FUN_0048f690();
  return;
}


