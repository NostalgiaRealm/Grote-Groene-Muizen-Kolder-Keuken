
/* ==== FUN_1010_3b4a @ 1010:3b4a ==== 
 * signature: undefined __cdecl16far FUN_1010_3b4a(void)
 * body: 1010:3b4a-1010:3bef
 */

undefined2 __cdecl16far FUN_1010_3b4a(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (DAT_1018_0456 == 0) {
    uVar2 = FUN_1000_083c();
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6(0x1000,param_1,param_2,param_1 + 0x120,param_2);
  }
  else {
    iVar3 = param_2;
    iVar1 = _WOWCALLPROC32(DAT_1018_0920,DAT_1018_0922,1,0,2,0,*(undefined2 *)(param_1 + 0x12e),
                           *(undefined2 *)(param_1 + 0x130),param_1 + 0x132,param_2);
    if (iVar3 == 0 && iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      LSTRCPY(0x1010,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      uVar2 = 0;
    }
  }
  return uVar2;
}


