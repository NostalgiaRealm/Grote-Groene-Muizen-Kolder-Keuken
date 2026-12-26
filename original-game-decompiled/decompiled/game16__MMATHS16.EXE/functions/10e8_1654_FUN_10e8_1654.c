
/* ==== FUN_10e8_1654 @ 10e8:1654 ==== 
 * signature: undefined __stdcall16far FUN_10e8_1654(void)
 * body: 10e8:1654-10e8:168e
 */

int * __stdcall16far FUN_10e8_1654(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_1068_082c(1,8);
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    iVar2 = ((int *)piVar3)[1];
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  return piVar3;
}


