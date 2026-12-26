
/* ==== FUN_0046bcc0 @ 0046bcc0 ==== 
 * signature: undefined __stdcall FUN_0046bcc0(void)
 * body: 0046bcc0-0046bddd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046bcc0(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_0046c620(0x10);
  puVar1 = _DAT_0051087c;
  if ((char)uVar3 != '\0') {
    if (DAT_00510878 != 6) {
      FUN_004ddfb0(0x38);
      return;
    }
    _DAT_0051087c = DAT_0051090e;
    DAT_0051090e = puVar1;
    cVar2 = '\x01';
    if (DAT_00510870 <= (int)(DAT_00510874 + 2)) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    puVar5 = _DAT_0051087c;
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_0051086c + (int)DAT_00510874);
      *piVar4 = DAT_00510878;
      piVar4[1] = (int)puVar5;
      DAT_00510874 = DAT_00510874 + 2;
      DAT_00510878 = 4;
    }
    _DAT_0051087c = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x1c))(puVar1);
    DAT_00510878 = 4;
    cVar2 = '\x01';
    if (DAT_00510870 <= (int)(DAT_00510874 + 2)) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_0051086c + (int)DAT_00510874);
      *puVar5 = DAT_00510878;
      puVar5[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 2;
    }
    _DAT_0051087c = DAT_00510912;
    DAT_00510912 = DAT_00510874;
    DAT_00510878 = 4;
    DAT_0051090e = puVar1;
  }
  return;
}


