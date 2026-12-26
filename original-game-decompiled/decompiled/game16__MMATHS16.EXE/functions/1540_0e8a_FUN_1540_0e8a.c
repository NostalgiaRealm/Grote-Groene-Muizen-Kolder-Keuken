
/* ==== FUN_1540_0e8a @ 1540:0e8a ==== 
 * signature: undefined __stdcall16far FUN_1540_0e8a(void)
 * body: 1540:0e8a-1540:0eb2;1540:0eb4-1540:0eca;1540:0ecc-1540:0f04
 */

void __stdcall16far FUN_1540_0e8a(long *param_1,char param_2)

{
  undefined2 uVar1;
  int in_DX;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    uVar1 = FUN_1228_0982();
    *(undefined2 *)((long *)param_1 + 1) = uVar1;
    *(int *)((int)(long *)param_1 + 6) = in_DX;
    if (in_DX != 0 || (int)((long *)param_1)[1] != 0) {
      *param_1 = 3;
    }
    return;
  }
  if (*param_1 == 4) {
    if (((long *)param_1)[1] != 0) {
      FUN_1500_64c2(*param_1,(int)((long *)param_1)[1],(int)((ulong)((long *)param_1)[1] >> 0x10),
                    0xc);
      return;
    }
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (*param_1 != 3) {
      return;
    }
    uVar1 = (undefined2)((long *)param_1)[1];
    uVar2 = (undefined2)((ulong)((long *)param_1)[1] >> 0x10);
  }
  FUN_14d0_0b84(uVar1,uVar2);
  return;
}


