
/* ==== FUN_00430bc0 @ 00430bc0 ==== 
 * signature: undefined __stdcall FUN_00430bc0(undefined1 * param_1, char param_2)
 * body: 00430bc0-00430d08
 */

void FUN_00430bc0(undefined1 *param_1,char param_2)

{
  short local_2;
  
  FUN_00421870(param_1);
  if (param_2 == '\0') {
    local_2 = *(short *)(param_1 + 2);
  }
  FUN_00421870(param_1 + 2);
  if (param_2 == '\x01') {
    local_2 = *(short *)(param_1 + 2);
  }
  FUN_0042b1a0(param_1 + 4);
  FUN_00421870(param_1 + 0xc);
  FUN_00421870(param_1 + 0xe);
  FUN_00421870(param_1 + 0x12);
  FUN_00421870(param_1 + 0x14);
  FUN_00421870(param_1 + 0x16);
  if (0x400 < local_2) {
    FUN_00421870(param_1 + 0x1a);
    FUN_00421870(param_1 + 0x1c);
    FUN_00421910(param_1 + 0x20);
    FUN_00421870(param_1 + 0x24);
    FUN_00421870(param_1 + 0x26);
    FUN_00421910(param_1 + 0x28);
    FUN_00421910(param_1 + 0x2c);
    FUN_00421910(param_1 + 0x30);
    FUN_00421870(param_1 + 0x36);
    FUN_00421870(param_1 + 0x38);
    if (0x458 < local_2) {
      FUN_00421870(param_1 + 0x3a);
      FUN_00421910(param_1 + 0x3c);
      FUN_00421910(param_1 + 0x40);
      if ((0x459 < local_2) && (FUN_00421870(param_1 + 0x44), 0x45a < local_2)) {
        FUN_00421870(param_1 + 0x46);
        FUN_00421910(param_1 + 0x48);
        if (local_2 < 0x4b1) {
          FUN_00421910(param_1 + 0x4c);
          return;
        }
        FUN_00429390((undefined2 *)(param_1 + 0x4c));
      }
    }
  }
  return;
}


