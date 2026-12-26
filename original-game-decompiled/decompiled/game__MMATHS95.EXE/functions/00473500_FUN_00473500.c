
/* ==== FUN_00473500 @ 00473500 ==== 
 * signature: bool __stdcall FUN_00473500(int param_1, undefined4 param_2, int * param_3, uint param_4, undefined4 param_5, short * param_6)
 * body: 00473500-00473624
 */

bool FUN_00473500(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
                 short *param_6)

{
  byte bVar1;
  int *piVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  undefined4 *puVar8;
  bool bVar9;
  short local_2;
  
  bVar9 = false;
  bVar3 = false;
  local_2 = 1;
  puVar8 = (undefined4 *)(*param_3 + 2);
  do {
    if (*(short *)*param_3 + 1 < (int)local_2) {
      return bVar9;
    }
    bVar1 = *(byte *)(puVar8 + 3);
    uVar4 = FUN_00404f70(param_4,(short *)(puVar8 + 1));
    if ((char)uVar4 != '\0') {
      *param_6 = local_2;
      if (param_1 != 0) {
        return true;
      }
      switch(bVar1 & 0x7f) {
      case 4:
      case 5:
      case 6:
        piVar2 = (int *)*puVar8;
        if ((piVar2 != (int *)0x0) && (*(char *)(*piVar2 + 0x11) != -1)) {
          uVar6 = FUN_00472e70(piVar2,param_4,-1);
          bVar9 = uVar6 != 0;
        }
        break;
      case 7:
        piVar2 = (int *)*puVar8;
        if ((piVar2 != (int *)0x0) && (*(char *)(*piVar2 + 0x11) != -1)) {
          sVar5 = FUN_00472690(piVar2);
          uVar6 = FUN_00472e70(piVar2,param_4,-1);
          bVar9 = uVar6 != 0;
          if (!bVar9) {
            sVar7 = FUN_00472690(piVar2);
            bVar9 = sVar7 != sVar5;
          }
        }
        break;
      default:
        bVar9 = true;
      }
      bVar3 = true;
    }
    local_2 = local_2 + 1;
    puVar8 = (undefined4 *)((int)puVar8 + (short)(*(byte *)((int)puVar8 + 0xd) + 1 & 0xfffe) + 0xe);
  } while (!bVar3);
  return bVar9;
}


