
/* ==== FUN_1010_03a8 @ 1010:03a8 ==== 
 * signature: undefined __stdcall16far FUN_1010_03a8(void)
 * body: 1010:03a8-1010:03fe;1010:0400-1010:040f
 */

void __stdcall16far FUN_1010_03a8(int param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  piVar3 = (int *)param_4;
  uVar2 = piVar3[6];
  if (param_1 == 2) {
    uVar2 = uVar2 & 0xffef;
  }
  if ((uVar2 & 0x14) == 0) {
    if (piVar3[1] == 0 && *param_4 == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)((int)**(undefined4 **)param_4 + 0xc) & 0xc;
    }
    if (bVar1 != 4) goto LAB_1010_03f6;
  }
  param_1 = 0;
LAB_1010_03f6:
  if (param_1 < 1) {
    uVar2 = uVar2 | 0x100;
  }
  else {
    uVar2 = uVar2 & 0xfeff;
  }
  piVar3[6] = uVar2;
  return;
}


