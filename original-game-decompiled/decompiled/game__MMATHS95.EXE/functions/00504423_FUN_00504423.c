
/* ==== FUN_00504423 @ 00504423 ==== 
 * signature: undefined __cdecl FUN_00504423(int param_1)
 * body: 00504423-0050448a
 */

void __cdecl FUN_00504423(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_00505092();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_0051d23c != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_0051d22c + 4))) &&
        (DAT_0051d23c <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_0051d22c)) {
      PTR_DAT_0051d22c = (undefined *)piVar1;
    }
  }
  return;
}


