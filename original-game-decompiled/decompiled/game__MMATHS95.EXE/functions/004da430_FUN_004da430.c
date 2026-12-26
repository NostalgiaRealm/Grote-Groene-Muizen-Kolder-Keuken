
/* ==== FUN_004da430 @ 004da430 ==== 
 * signature: undefined __stdcall FUN_004da430(undefined4 * param_1, short param_2)
 * body: 004da430-004da4cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004da430(undefined4 *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *_Src;
  
  sVar2 = FUN_0041af70(param_2);
  cVar1 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 0x10) {
    uVar3 = FUN_0046c620(0x10);
    cVar1 = (char)uVar3;
  }
  if (cVar1 != '\0') {
    _DAT_0051087c = _DAT_0051087c + 2;
    DAT_00510874 = DAT_00510874 + 0x10;
    _Src = (undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    FID_conflict__memcpy(_Src + 4,_Src,DAT_0051087c * 8 - 0x10);
    *_Src = 8;
    _Src[1] = 0x74;
    _Src[2] = 8;
    _Src[3] = (int)sVar2;
    FUN_00443c60(param_1);
  }
  return;
}


