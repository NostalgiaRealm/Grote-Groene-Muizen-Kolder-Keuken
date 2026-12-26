
/* ==== FUN_12e8_02b2 @ 12e8:02b2 ==== 
 * signature: undefined __stdcall16far FUN_12e8_02b2(void)
 * body: 12e8:02b2-12e8:0316;12e8:0318-12e8:031f
 */

undefined2 __stdcall16far FUN_12e8_02b2(undefined2 param_1,byte param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 local_c;
  
  iVar1 = FUN_1298_068e(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1298_064e(param_1);
    puVar2 = (undefined2 *)(iVar1 * 2 + -0x6940);
    local_c = (undefined2 *)CONCAT22(DAT_1610_219e,puVar2);
    lVar4 = GLOBALLOCK(0x1298,*puVar2);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)((uint)param_2 * 2 + (int)lVar4);
    }
    GLOBALUNLOCK((uint *)&UINT_1610_1740,*local_c);
    return uVar3;
  }
  return 0;
}


