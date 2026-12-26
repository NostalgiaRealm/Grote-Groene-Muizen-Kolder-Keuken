
/* ==== FUN_1130_05c4 @ 1130:05c4 ==== 
 * signature: undefined __stdcall16far FUN_1130_05c4(void)
 * body: 1130:05c4-1130:0656;1130:0658-1130:06a2;1130:06a4-1130:06b5
 */

int * __stdcall16far FUN_1130_05c4(long param_1)

{
  int *piVar1;
  int iVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  piVar1 = (int *)FUN_1130_04a8(0x1610);
  if (in_DX == 0 && piVar1 == (int *)0x0) {
    *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
    return (int *)0x0;
  }
  piVar1[0] = -1;
  piVar1[1] = 0;
  (piVar1 + 2)[0] = 0;
  (piVar1 + 2)[1] = 1;
  *(long *)(piVar1 + 4) = param_1;
  if (param_1 != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if ((((*(byte *)&DAT_1610_0020 & 8) == 0) || (param_1 < 0)) ||
       (*(long *)&DAT_1610_04f6 <= param_1)) {
      iVar2 = FUN_1078_0e9c((int)param_1,uVar4,0x42);
      piVar1[2] = iVar2;
      piVar1[0] = -1;
      piVar1[1] = 0;
    }
    else {
      uVar3 = FUN_1130_01fa(0,(int)param_1,uVar4);
      iVar2 = (int)((ulong)uVar3 >> 0x10);
      *piVar1 = (int)uVar3;
      piVar1[1] = iVar2;
      if (iVar2 != 0 || *piVar1 != 0) {
        piVar1[2] = -1;
        *(byte *)((int)piVar1 + 7) = *(byte *)((int)piVar1 + 7) | 0x10;
      }
    }
    if (piVar1[2] == 0) {
      *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
      FUN_1130_0b7c(piVar1,in_DX);
      return (int *)0x0;
    }
    *(long *)&DAT_1610_04d0 = *(long *)&DAT_1610_04d0 + param_1;
    FUN_1130_057c(piVar1,in_DX);
  }
  return (int *)CONCAT22(in_DX,piVar1);
}


