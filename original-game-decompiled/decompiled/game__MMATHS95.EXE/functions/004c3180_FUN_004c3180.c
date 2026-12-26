
/* ==== FUN_004c3180 @ 004c3180 ==== 
 * signature: undefined __stdcall FUN_004c3180(int param_1, short param_2, int * param_3, char * param_4)
 * body: 004c3180-004c31db
 */

void FUN_004c3180(int param_1,short param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  short sStack_2;
  
  uVar1 = FUN_0042a500(param_2);
  sStack_2 = (short)((uint)uVar1 >> 0x10);
  if (sStack_2 != 0) {
    if (*param_4 == '\0') {
      *(undefined4 *)(param_1 + 2) = uVar1;
      *param_4 = '\x01';
    }
    uVar1 = FUN_004a29a0(param_2);
    *(undefined4 *)(param_1 + 6) = uVar1;
    *param_3 = *param_3 + ((int)*(short *)(param_1 + 8) - (int)sStack_2) + 1;
  }
  return;
}


