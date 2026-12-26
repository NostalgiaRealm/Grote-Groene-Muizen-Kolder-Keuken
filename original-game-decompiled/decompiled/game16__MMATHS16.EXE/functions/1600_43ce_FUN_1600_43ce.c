
/* ==== FUN_1600_43ce @ 1600:43ce ==== 
 * signature: undefined __stdcall16far FUN_1600_43ce(void)
 * body: 1600:43ce-1600:445a
 */

void __stdcall16far
FUN_1600_43ce(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  
  if (param_5 != '\0') {
    FUN_10c8_04d2(param_3,param_4);
    FUN_1148_1804(param_3 + 0x14,param_4);
  }
  uVar2 = 0;
  if ((-1 < *(int *)(param_3 + 10)) &&
     ((0 < *(int *)(param_3 + 10) || (*(int *)(param_3 + 8) != 0)))) {
    iVar1 = param_3 + 0x18;
    do {
      do {
        FUN_1148_173e(iVar1,param_4);
        FUN_1148_1804(iVar1 + 2,param_4);
        iVar1 = iVar1 + 6;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 >> 0xf < *(int *)(param_3 + 10));
    } while (((int)uVar2 >> 0xf <= *(int *)(param_3 + 10)) && (uVar2 < *(uint *)(param_3 + 8)));
  }
  if (param_5 == '\0') {
    FUN_10c8_04d2(param_3,param_4);
  }
  return;
}


