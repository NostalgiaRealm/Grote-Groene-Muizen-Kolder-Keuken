
/* ==== FUN_11c8_038e @ 11c8:038e ==== 
 * signature: undefined __stdcall16far FUN_11c8_038e(void)
 * body: 11c8:038e-11c8:03c9
 */

undefined2 __stdcall16far FUN_11c8_038e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    piVar1 = (int *)*DAT_1610_29f0;
    iVar2 = *piVar1 + param_1 * 0x18;
    if (((int *)piVar1)[1] != 0 || iVar2 != 4) {
      uVar3 = *(undefined2 *)(iVar2 + 8);
    }
  }
  return uVar3;
}


