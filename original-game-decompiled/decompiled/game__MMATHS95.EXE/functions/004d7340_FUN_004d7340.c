
/* ==== FUN_004d7340 @ 004d7340 ==== 
 * signature: undefined __stdcall FUN_004d7340(void)
 * body: 004d7340-004d73f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7340(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  void *_Dst;
  int local_4;
  
  uVar4 = FUN_00435150(1,8,&local_4);
  if ((char)uVar4 != '\0') {
    if (DAT_005108ea != 0) {
      piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + 8 + DAT_00510874);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 6)) {
        puVar2 = (undefined4 *)piVar1[1];
        uVar6 = (int)DAT_0051087c - 1;
        DAT_00510874 = DAT_00510874 + -8;
        uVar5 = _DAT_0051087c & 0x80000000;
        DAT_0051087c = (short)uVar6;
        _Dst = (void *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
        _DAT_0051087c = uVar5 | uVar6;
        FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),uVar6 * 8);
        cVar3 = (**(code **)(*(int *)*puVar2 + 8))(puVar2,local_4);
        if (cVar3 != '\0') {
          return;
        }
      }
    }
    FUN_004ddfe0(4);
  }
  return;
}


