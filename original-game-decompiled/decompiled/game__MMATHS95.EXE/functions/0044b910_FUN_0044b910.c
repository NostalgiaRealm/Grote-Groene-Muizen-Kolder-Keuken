
/* ==== FUN_0044b910 @ 0044b910 ==== 
 * signature: undefined __stdcall FUN_0044b910(void)
 * body: 0044b910-0044ba09
 */

void FUN_0044b910(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  if (DAT_005193ec == 0) {
    if (DAT_005193f0 == 0) {
      puVar2 = (undefined4 *)FUN_00402550();
      if (*(short *)*puVar2 == 0) {
        if (DAT_005193e4 == DAT_00518878) {
          *(int *)(DAT_005193e0 + 10) = DAT_0051887c;
        }
        else {
          *(int *)(DAT_005193e0 + 10) = DAT_00518908;
        }
        *DAT_005193e0 = *DAT_005193e0 | 4;
      }
      else {
        *(undefined4 *)(DAT_005193e0 + 10) = *(undefined4 *)((short *)*puVar2 + 0x1d);
        *DAT_005193e0 = *DAT_005193e0 | 4;
      }
    }
    else {
      *(int *)(DAT_005193e0 + 10) = DAT_005193f0;
      if (((DAT_00519440 == 0) && (DAT_005193f0 != DAT_0051887c)) && (DAT_005193f0 != DAT_00518908))
      {
        *DAT_005193e0 = *DAT_005193e0 | 4;
      }
      DAT_005193f0 = 0;
    }
  }
  else {
    *(int *)(DAT_005193e0 + 10) = DAT_005193ec;
    DAT_005193ec = 0;
  }
  SetTextAlign(*(HDC *)(DAT_005193e0 + 10),0x18);
  uVar1 = FUN_0040dd40(*(HDC *)(DAT_005193e0 + 10),(undefined2 *)0x0);
  DAT_005193e0[0x12e] = (byte)uVar1;
  return;
}


