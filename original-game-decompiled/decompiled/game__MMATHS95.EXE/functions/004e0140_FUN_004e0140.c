
/* ==== FUN_004e0140 @ 004e0140 ==== 
 * signature: short __stdcall FUN_004e0140(int param_1, undefined2 param_2, int param_3, int param_4, undefined1 param_5, undefined1 param_6)
 * body: 004e0140-004e01cb
 */

short FUN_004e0140(int param_1,undefined2 param_2,int param_3,int param_4,undefined1 param_5,
                  undefined1 param_6)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar1 = *(short *)(*DAT_0051095c + 8);
  piVar3 = (int *)(*DAT_0051095c + 0x14);
  if (0 < sVar1) {
    do {
      if (*piVar3 == 0) goto LAB_004e0199;
      sVar4 = sVar4 + 1;
      piVar3 = piVar3 + 4;
    } while (sVar4 < sVar1);
  }
  FUN_004232b0(DAT_0051095c,(int)sVar1);
  cVar2 = FUN_004299c0();
  if (cVar2 == '\0') {
    return -1;
  }
  piVar3 = (int *)(sVar1 * 0x10 + 0x14 + *DAT_0051095c);
  sVar4 = sVar1;
LAB_004e0199:
  piVar3[2] = param_1;
  *(undefined2 *)(piVar3 + 3) = param_2;
  *piVar3 = param_3;
  piVar3[1] = param_4;
  *(undefined1 *)((int)piVar3 + 0xe) = param_5;
  *(undefined1 *)((int)piVar3 + 0xf) = param_6;
  return sVar4;
}


