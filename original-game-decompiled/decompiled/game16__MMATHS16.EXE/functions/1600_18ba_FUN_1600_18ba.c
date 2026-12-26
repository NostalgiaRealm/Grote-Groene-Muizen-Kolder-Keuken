
/* ==== FUN_1600_18ba @ 1600:18ba ==== 
 * signature: undefined __stdcall16far FUN_1600_18ba(void)
 * body: 1600:18ba-1600:190d
 */

void __stdcall16far FUN_1600_18ba(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int in_DX;
  uint extraout_DX;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((*(byte *)0x57e & 7) == 0) {
    FLASHWINDOW(unaff_CS,0);
    return;
  }
  uVar1 = FUN_1010_0410(0x1610);
  uVar4 = in_DX + ((int)param_1 >> 0xf) + (uint)CARRY2(uVar1,param_1);
  MESSAGEBEEP(0x1010,0);
  uVar3 = extraout_DX;
  do {
    do {
      uVar2 = FUN_1010_0410();
    } while (uVar3 < uVar4);
  } while ((uVar3 <= uVar4) && (uVar2 < uVar1 + param_1));
  return;
}


