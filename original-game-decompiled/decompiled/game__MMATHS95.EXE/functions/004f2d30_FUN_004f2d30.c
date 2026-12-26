
/* ==== FUN_004f2d30 @ 004f2d30 ==== 
 * signature: int __stdcall FUN_004f2d30(void * param_1, size_t param_2, int * param_3, uint param_4, int param_5, int param_6, int param_7)
 * body: 004f2d30-004f2e13
 */

int FUN_004f2d30(void *param_1,size_t param_2,int *param_3,uint param_4,int param_5,int param_6,
                int param_7)

{
  int *_Dst;
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  iVar3 = 0;
  if ((int)param_4 <= param_6) {
    do {
      _Dst = (int *)(param_5 + iVar3);
      uVar1 = param_4 >> 2;
      bVar8 = uVar1 == 0;
      piVar4 = _Dst;
      piVar6 = param_3;
      do {
        piVar5 = piVar4;
        piVar7 = piVar6;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        piVar7 = piVar6 + 1;
        piVar5 = piVar4 + 1;
        bVar8 = *piVar4 == *piVar6;
        piVar4 = piVar5;
        piVar6 = piVar7;
      } while (bVar8);
      if (bVar8) {
        uVar1 = param_4 & 3;
        bVar8 = uVar1 == 0;
        do {
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
          bVar8 = (char)*piVar5 == (char)*piVar7;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        } while (bVar8);
        if (!bVar8) goto LAB_004f2df8;
        sVar2 = (param_6 - iVar3) - param_4;
        if (param_7 < (int)(sVar2 + param_2 + iVar3)) {
          sVar2 = (param_7 - iVar3) - param_2;
        }
        if (0 < (int)sVar2) {
          FID_conflict__memcpy((char *)(param_2 + (int)_Dst),(char *)((int)_Dst + param_4),sVar2);
        }
        sVar2 = param_2;
        if (param_7 < (int)(param_2 + iVar3)) {
          sVar2 = param_7 - iVar3;
        }
        if (0 < (int)sVar2) {
          FID_conflict__memcpy(_Dst,param_1,sVar2);
        }
        param_6 = (param_6 - param_4) + param_2;
        if (param_7 < param_6) {
          param_6 = param_7;
        }
        iVar3 = iVar3 + param_4;
      }
      else {
LAB_004f2df8:
        iVar3 = iVar3 + 1;
      }
    } while ((int)(param_4 + iVar3) <= param_6);
  }
  return param_6;
}


