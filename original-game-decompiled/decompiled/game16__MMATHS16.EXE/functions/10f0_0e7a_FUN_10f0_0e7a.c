
/* ==== FUN_10f0_0e7a @ 10f0:0e7a ==== 
 * signature: undefined __stdcall16far FUN_10f0_0e7a(void)
 * body: 10f0:0e7a-10f0:0f01
 */

void __stdcall16far FUN_10f0_0e7a(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = param_1 * 0xee + (int)DAT_1610_2a68;
  uVar1 = DAT_1610_2a68._2_2_;
  if (*(int *)((int)DAT_1610_2a68 + 0x78e) != 0) {
    piVar3 = (int *)(iVar2 + 0xc4);
    uVar4 = 0;
    do {
      if (piVar3[1] != 0 || *piVar3 != 0) {
        FUN_1058_0a5e(*piVar3,piVar3[1]);
        piVar3[0] = 0;
        piVar3[1] = 0;
        *(undefined4 *)(iVar2 + 0xc0) = 0;
      }
      piVar3 = piVar3 + 2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)DAT_1610_2a68 + 0x78e));
  }
  FUN_10f0_0de0(iVar2 + 6,uVar1);
  return;
}


