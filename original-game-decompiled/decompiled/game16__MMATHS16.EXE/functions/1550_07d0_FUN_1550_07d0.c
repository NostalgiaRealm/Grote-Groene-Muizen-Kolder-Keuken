
/* ==== FUN_1550_07d0 @ 1550:07d0 ==== 
 * signature: undefined __stdcall16far FUN_1550_07d0(void)
 * body: 1550:07d0-1550:0838;1550:083a-1550:083e;1550:0840-1550:0849
 */

undefined2 __stdcall16far FUN_1550_07d0(undefined4 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_1010_02c0(*param_1);
  if (piVar3 == (int *)0x0) {
LAB_1550_07ea:
    uVar2 = 0;
  }
  else {
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)((int)**(undefined4 **)piVar3 + 0xc) & 0xc;
    }
    if (bVar1 == 0xc) {
      return 2;
    }
    if ((bVar1 < 0xd) && (bVar1 != 0)) {
      if (bVar1 == 4) goto LAB_1550_07ea;
      if (bVar1 == 8) {
        return 1;
      }
    }
    uVar2 = 3;
  }
  return uVar2;
}


