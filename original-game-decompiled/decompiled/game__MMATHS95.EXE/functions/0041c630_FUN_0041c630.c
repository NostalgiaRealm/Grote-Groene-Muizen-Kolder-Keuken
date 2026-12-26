
/* ==== FUN_0041c630 @ 0041c630 ==== 
 * signature: undefined __stdcall FUN_0041c630(int param_1, undefined4 param_2, undefined4 * param_3, short * param_4)
 * body: 0041c630-0041c6c6
 */

void FUN_0041c630(int param_1,undefined4 param_2,undefined4 *param_3,short *param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_3[1];
  *(undefined4 *)param_4 = *param_3;
  *(undefined4 *)(param_4 + 2) = uVar1;
  switch(param_2) {
  case 7:
    FUN_004109b0(param_4,-(short)*(char *)(param_1 + 0x19),
                 -(short)(*(char *)(param_1 + 0x19) / '\x02'));
    if (*(char *)(param_1 + 0x1b) == '\x01') {
      param_4[3] = param_4[3] + 0x10;
    }
    FUN_004109b0(param_4,-(short)*(char *)(param_1 + 0x18),-(short)*(char *)(param_1 + 0x18));
    param_4[2] = param_4[2] + (short)*(char *)(param_1 + 0x1a);
    param_4[3] = param_4[3] + (short)*(char *)(param_1 + 0x1a);
    return;
  case 8:
    FUN_004109b0(param_4,-2,-2);
    return;
  case 9:
  case 10:
    param_4[1] = param_4[1] + -0x10;
  }
  return;
}


