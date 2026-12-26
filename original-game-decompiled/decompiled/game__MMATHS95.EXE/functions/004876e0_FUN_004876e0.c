
/* ==== FUN_004876e0 @ 004876e0 ==== 
 * signature: int * __stdcall FUN_004876e0(int * param_1, ushort param_2, int param_3)
 * body: 004876e0-004877a7
 */

int * FUN_004876e0(int *param_1,ushort param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  ushort uVar5;
  
  uVar2 = (uint)param_2 * 8 + 8;
  if (param_1 == (int *)0x0) {
    param_1 = FUN_0040ac10(uVar2);
  }
  else {
    uVar2 = FUN_0041ee20(param_1,uVar2);
    if ((char)uVar2 == '\0') {
      return param_1;
    }
  }
  uVar5 = 0;
  if ((param_1 != (int *)0x0) && (puVar1 = (ushort *)*param_1, puVar1 != (ushort *)0x0)) {
    iVar3 = FUN_0043a1e0();
    *(int *)puVar1 = iVar3;
    puVar1[2] = 0;
    puVar1[3] = param_2 - 1;
    puVar4 = (undefined1 *)(param_3 + -4 + (uint)param_2 * 4);
    if (param_2 != 0) {
      do {
        puVar1[4] = uVar5;
        uVar5 = uVar5 + 1;
        puVar1[5] = CONCAT11(puVar4[2],puVar4[2]);
        puVar1[6] = CONCAT11(puVar4[1],puVar4[1]);
        puVar1[7] = CONCAT11(*puVar4,*puVar4);
        puVar4 = puVar4 + -4;
        puVar1 = puVar1 + 4;
      } while (uVar5 < param_2);
    }
  }
  return param_1;
}


