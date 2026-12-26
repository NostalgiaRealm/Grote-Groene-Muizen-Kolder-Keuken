
/* ==== FUN_1510_271a @ 1510:271a ==== 
 * signature: undefined __stdcall16far FUN_1510_271a(void)
 * body: 1510:271a-1510:27af
 */

void __stdcall16far FUN_1510_271a(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0;
  iVar1 = *(int *)0x8784;
  if (iVar1 < 0x11) {
    iVar4 = 1;
    if (0 < iVar1) {
      do {
        iVar2 = ((int *)DAT_1608_8774)[1];
        iVar3 = (iVar4 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c;
        param_1[3] = *(undefined2 *)(iVar3 + -8);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + -4);
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 3;
      } while (iVar4 <= iVar1);
    }
  }
  else {
    FUN_1500_64f4(0x1f);
  }
  return;
}


