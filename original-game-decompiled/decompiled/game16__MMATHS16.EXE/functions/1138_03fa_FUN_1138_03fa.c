
/* ==== FUN_1138_03fa @ 1138:03fa ==== 
 * signature: undefined __stdcall16far FUN_1138_03fa(void)
 * body: 1138:03fa-1138:044a;1138:044c-1138:047d
 */

long __stdcall16far FUN_1138_03fa(long param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((*(byte *)&DAT_1610_0020 & 8) == 0) || (param_1 < 0)) ||
     (*(long *)&DAT_1610_04f6 <= param_1)) {
    iVar1 = FUN_1078_0e9c((int)param_1,uVar3,0x42);
    if (iVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = GLOBALLOCK(0x1078,iVar1);
    }
  }
  else {
    lVar2 = FUN_1130_01fa(0,(int)param_1,uVar3);
  }
  if (lVar2 == 0) {
    *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
    lVar2 = 0;
  }
  else {
    *(long *)&DAT_1610_04d0 = *(long *)&DAT_1610_04d0 + param_1;
  }
  return lVar2;
}


