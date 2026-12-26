
/* ==== FUN_004d72a0 @ 004d72a0 ==== 
 * signature: undefined __stdcall FUN_004d72a0(void)
 * body: 004d72a0-004d7330
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d72a0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  void *_Dst;
  uint uVar4;
  int local_8;
  undefined4 *local_4;
  
  uVar2 = FUN_00435150(1,8,&local_8);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00435150(2,6,(int *)&local_4);
    if ((char)uVar2 != '\0') {
      DAT_00510874 = DAT_00510874 + -8;
      uVar4 = (int)DAT_0051087c - 1;
      uVar3 = _DAT_0051087c & 0x80000000;
      DAT_0051087c = (short)uVar4;
      _Dst = (void *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
      _DAT_0051087c = uVar3 | uVar4;
      FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),uVar4 * 8);
      cVar1 = (**(code **)(*(int *)*local_4 + 4))(local_4,local_8);
      if (cVar1 == '\0') {
        FUN_004ddfe0(4);
      }
    }
  }
  return;
}


