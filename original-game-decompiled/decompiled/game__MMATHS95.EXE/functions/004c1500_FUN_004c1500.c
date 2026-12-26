
/* ==== FUN_004c1500 @ 004c1500 ==== 
 * signature: undefined __stdcall FUN_004c1500(undefined4 * param_1)
 * body: 004c1500-004c15f9
 */

void FUN_004c1500(undefined4 *param_1)

{
  short sVar1;
  
  FUN_004c0ff0(param_1,0x56574346,0x400);
  FUN_004c0ff0(param_1,0x46586d70,0x400);
  FUN_004c0ff0(param_1,0x4d43734c,0x400);
  FUN_004c0ff0(param_1,0x536f7264,0x400);
  FUN_004c0ff0(param_1,0x56574649,0x400);
  FUN_004c0ff0(param_1,0x56575343,0x400);
  FUN_004c0ff0(param_1,0x5657544c,0x400);
  FUN_004c0ff0(param_1,0x56574c42,0x400);
  sVar1 = 1;
  FUN_004c0ff0(param_1,0x56577463,0x400);
  FUN_004c0ff0(param_1,0x5657746b,0x400);
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      if (*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar1 * 0x18) != '\0') {
        FUN_004c0ff0(param_1,0x53435246,sVar1 + 0x400);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return;
}


