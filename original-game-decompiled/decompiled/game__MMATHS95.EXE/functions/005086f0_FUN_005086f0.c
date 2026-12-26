
/* ==== FUN_005086f0 @ 005086f0 ==== 
 * signature: short __stdcall FUN_005086f0(int * param_1, int * param_2, ushort param_3, undefined2 param_4)
 * body: 005086f0-0050886d
 */

short FUN_005086f0(int *param_1,int *param_2,ushort param_3,undefined2 param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  FUN_00508000((int)param_1);
  if (param_2 == (int *)0x0) {
    sVar3 = 1;
LAB_00508841:
    if (sVar3 == 0) goto LAB_0050885e;
  }
  else {
    uVar1 = param_3 & *(short *)((int)param_1 + 0x77a) - 1U;
    iVar5 = (short)uVar1 * 0xaa;
    uVar4 = 0;
    do {
      uVar2 = (ushort)uVar4;
      if ((uVar4 * 0x38 - (int)param_2) + (int)param_1 == -0xcce) break;
      uVar2 = uVar2 + 1;
      uVar4 = (uint)uVar2;
    } while (uVar2 < 0x24);
    if (0x23 < uVar2) {
      sVar3 = 1;
      goto LAB_00508841;
    }
    FUN_00508ca0((int)param_1);
    FUN_00508020(param_1);
    sVar3 = FUN_00509930();
    FUN_00508000((int)param_1);
    uVar2 = 0;
    if (sVar3 == 0) {
      do {
        if (*(int *)((int)param_1 + (uint)uVar2 * 4 + iVar5 + 0x784) == 0) {
          *(int **)((int)param_1 + (uint)uVar2 * 4 + iVar5 + 0x784) = param_2;
          *(undefined2 *)((int)param_1 + iVar5 + 0x820) = param_4;
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x24);
      if (uVar2 == 0x24) {
        sVar3 = 1;
      }
      else {
        if (uVar2 == 0) {
          iVar5 = FUN_0050a470((int)param_1,param_2,uVar1);
          sVar3 = (short)iVar5;
          if (sVar3 != 0) goto LAB_00508846;
        }
        if ((*(int *)((int)param_1 + 0x16) == 0) &&
           (sVar3 = FUN_00509560((DWORD_PTR)param_1,(int)param_2), sVar3 != 0)) goto LAB_00508846;
        iVar5 = param_1[1];
        *(short *)(param_1 + 1) = (short)iVar5 + 1;
        if ((short)iVar5 == 0) {
          if (sVar3 != 0) goto LAB_00508846;
          if ((((short)param_1[0x52d] == 0) || ((short)param_1[0x52d] == 3)) &&
             ((*(int *)((int)param_1 + 0x14fe) == 0 ||
              (FUN_0050a6c0((int)param_1), *(int *)((int)param_1 + 0x14fe) == 0)))) {
            FUN_0050a630(param_1);
          }
          param_1[0x545] = 1;
        }
      }
      goto LAB_00508841;
    }
  }
LAB_00508846:
  if (((short)param_1[0x52d] == 0) || ((short)param_1[0x52d] == 3)) {
    FUN_0050a6c0((int)param_1);
  }
LAB_0050885e:
  FUN_00508020(param_1);
  return sVar3;
}


