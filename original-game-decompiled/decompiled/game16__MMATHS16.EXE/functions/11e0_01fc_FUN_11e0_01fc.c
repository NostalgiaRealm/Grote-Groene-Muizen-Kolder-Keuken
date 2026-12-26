
/* ==== FUN_11e0_01fc @ 11e0:01fc ==== 
 * signature: undefined __stdcall16far FUN_11e0_01fc(void)
 * body: 11e0:01fc-11e0:0246;11e0:0248-11e0:0287
 */

void __stdcall16far FUN_11e0_01fc(char param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  
  if (param_1 == '\0') {
    iVar1 = 1;
    if (*param_2 != 0) {
      do {
        param_2[iVar1] = *(byte *)((uint)param_2[iVar1] * 5 + 0x824);
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)(uint)*param_2);
    }
  }
  else {
    iVar1 = 1;
    if (*param_2 != 0) {
      do {
        param_2[iVar1] = *(byte *)((uint)param_2[iVar1] * 5 + 0x822);
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)(uint)*param_2);
    }
  }
  return;
}


