
/* ==== FUN_004887a0 @ 004887a0 ==== 
 * signature: undefined4 __stdcall FUN_004887a0(undefined4 param_1, undefined4 param_2)
 * body: 004887a0-004887dd
 */

uint FUN_004887a0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(*(int *)*DAT_005145d0 + 0xc);
  puVar2 = DAT_005145d0;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (uint)puVar2 & 0xffffff00;
    }
    uVar3 = (**(code **)(*piVar1 + 4))(param_1,param_2);
    if ((char)uVar3 != '\0') break;
    puVar2 = (undefined4 *)*piVar1;
    piVar1 = (int *)*puVar2;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


