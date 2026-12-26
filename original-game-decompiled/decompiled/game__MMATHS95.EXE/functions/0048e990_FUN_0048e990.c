
/* ==== FUN_0048e990 @ 0048e990 ==== 
 * signature: undefined __stdcall FUN_0048e990(void)
 * body: 0048e990-0048eaf1
 */

void FUN_0048e990(void)

{
  *(short *)(DAT_005193e0 + 0x1a) = DAT_00513a6a;
  *(short *)(DAT_005193e0 + 0x1c) = DAT_00513a68;
  *(short *)(DAT_005193e0 + 0x16) = DAT_00513a6e - DAT_00513a6a;
  *(short *)(DAT_005193e0 + 0x18) = DAT_00513a6c - DAT_00513a68;
  *(undefined2 *)(DAT_005193e0 + 0x1e) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x20) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x22) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x24) = 0;
  *(short *)(DAT_005193e0 + 0x2a) = DAT_0051399a;
  *(short *)(DAT_005193e0 + 0x2c) = DAT_00513998;
  *(short *)(DAT_005193e0 + 0x26) = DAT_0051399e - DAT_0051399a;
  *(short *)(DAT_005193e0 + 0x28) = DAT_0051399c - DAT_00513998;
  *(undefined2 *)(DAT_005193e0 + 0x2e) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x30) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x32) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x34) = 0;
  if ((*(short *)(DAT_005193e0 + 0x26) == *(short *)(DAT_005193e0 + 0x16)) &&
     (*(short *)(DAT_005193e0 + 0x28) == *(short *)(DAT_005193e0 + 0x18))) {
    *(undefined4 *)(DAT_005193e0 + 0x12) = 0;
  }
  else {
    *(undefined4 *)(DAT_005193e0 + 0x12) = 1;
  }
  if ((((*(int *)(DAT_005193e0 + 0x12) == 0) && (*(short *)(DAT_005193e0 + 0x1a) == 0)) &&
      (*(short *)(DAT_005193e0 + 0x1c) == 0)) &&
     ((*(short *)(DAT_005193e0 + 0x2a) == 0 && (*(short *)(DAT_005193e0 + 0x2c) == 0)))) {
    *(undefined4 *)(DAT_005193e0 + 0xe) = 0;
    FUN_00446f00();
    return;
  }
  *(undefined4 *)(DAT_005193e0 + 0xe) = 1;
  FUN_00446f00();
  return;
}


