
/* ==== FUN_0044b860 @ 0044b860 ==== 
 * signature: undefined __stdcall FUN_0044b860(undefined2 * param_1)
 * body: 0044b860-0044b8f9
 */

void FUN_0044b860(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[3] = 0xc000;
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)**(undefined4 **)(param_1 + 4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar2 = DAT_005145d4;
    *(undefined4 *)(puVar1 + 3) = *DAT_005145d4;
    puVar1[5] = *(undefined2 *)(puVar2 + 1);
    *(undefined4 *)(puVar1 + 6) = 0;
    puVar1[8] = 0;
    *(undefined4 *)(puVar1 + 9) = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0xc000;
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[7] = 0;
  param_1[0x12] = 1;
  param_1[0x15] = 1;
  *(undefined4 *)(param_1 + 0x28) = 0xffffff;
  FUN_0044be30(0,0,0);
  FUN_0044bd80(0xffff,0xffff,0xffff);
  FUN_0044b620((int)param_1);
  return;
}


