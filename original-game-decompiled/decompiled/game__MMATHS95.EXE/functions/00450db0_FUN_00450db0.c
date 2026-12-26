
/* ==== FUN_00450db0 @ 00450db0 ==== 
 * signature: bool __stdcall FUN_00450db0(int param_1)
 * body: 00450db0-00450f83
 */

bool FUN_00450db0(int param_1)

{
  void *_Src;
  int *piVar1;
  char cVar2;
  size_t _Size;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  bool local_813;
  int local_808 [2];
  undefined1 local_800 [8];
  int local_7f8 [510];
  
  local_813 = true;
  piVar1 = *(int **)(param_1 + 4);
  cVar2 = FUN_00404720(param_1,*(int *)(*piVar1 + 0x12));
  if (cVar2 != '\0') {
    FUN_0043a860(param_1,*(int **)(*piVar1 + 0x12));
    sVar5 = *(short *)(*piVar1 + 0x34) - *(short *)(*piVar1 + 0x32);
    sVar6 = sVar5 + 1;
    if (1 < sVar6) {
      _Size = sVar6 * 8;
      FUN_00402550();
      sVar6 = *(short *)(param_1 + 0x10) + -1;
      *(short *)(param_1 + 0x10) = sVar6;
      local_813 = sVar6 < 1;
      sVar6 = 1;
      *(undefined1 *)(param_1 + 0xd) = 1;
      uVar3 = FUN_00402550();
      iVar7 = local_808[0];
      if (0 < *(short *)(*piVar1 + 0x4e)) {
        do {
          piVar4 = *(int **)(*piVar1 + 0x32 + sVar6 * 4);
          if (piVar4 != (int *)0x0) {
            FUN_00402530(piVar4);
            piVar4 = *(int **)(**(int **)(*piVar4 + 0x16) + 0x2a);
            if (iVar7 == 0) {
              iVar7 = *(int *)*piVar4;
            }
            FID_conflict__memcpy(local_808,(void *)(*(short *)(*piVar1 + 0x34) * 8 + *piVar4 + 8),8)
            ;
            _Src = (void *)(*piVar4 + 8 + *(short *)(*piVar1 + 0x32) * 8);
            FID_conflict__memcpy(local_800,_Src,_Size);
            FID_conflict__memcpy(local_800 + _Size,_Src,8);
            if (*(char *)(*piVar1 + 0x17) == '\0') {
              piVar4 = local_7f8;
            }
            else {
              piVar4 = local_808;
            }
            FUN_00439db0(*(short *)(*piVar1 + 0x32),sVar5,(short *)piVar4);
            FUN_0043a940(iVar7,param_1);
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 <= *(short *)(*piVar1 + 0x4e));
      }
      FUN_00402530(uVar3);
      iVar7 = *piVar1;
      if ((*(char *)(iVar7 + 0x16) != '\0') &&
         (sVar5 = *(short *)(iVar7 + 2) + -1, *(short *)(iVar7 + 2) = sVar5, sVar5 == 0)) {
        *(short *)(iVar7 + 2) = *(short *)(iVar7 + 0x34) - *(short *)(iVar7 + 0x32);
        *(bool *)(iVar7 + 0x17) = *(char *)(iVar7 + 0x17) == '\0';
      }
    }
  }
  if ((DAT_0051a62c != '\0') && (local_813 != false)) {
    DAT_0051a62c = '\0';
    FUN_00402ee0(5);
  }
  return local_813;
}


