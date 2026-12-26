
/* ==== FUN_1438_10f0 @ 1438:10f0 ==== 
 * signature: undefined __stdcall16far FUN_1438_10f0(void)
 * body: 1438:10f0-1438:112c;1438:112e-1438:114e;1438:1150-1438:118e
 */

int __stdcall16far FUN_1438_10f0(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_e [6];
  
  iVar1 = FUN_1438_1082(local_e,unaff_SS);
  if (iVar1 != 0) {
    uVar5 = 0;
    puVar2 = (uint *)((int)DAT_1610_2a68 + 0x894);
    do {
      if (uVar5 == 0) {
        uVar3 = *(uint *)((int)DAT_1610_2a68 + 0x894);
      }
      else {
        uVar3 = puVar2[-1] + *puVar2 >> 1;
      }
      if (uVar5 == 7) {
        uVar4 = *(uint *)((int)DAT_1610_2a68 + 0x8a2);
      }
      else {
        uVar4 = (int)(CONCAT12(CARRY2(puVar2[1],*puVar2),puVar2[1] + *puVar2) >> 1) + 1;
      }
      if ((uVar3 <= local_e[0]) && (local_e[0] <= uVar4)) break;
      puVar2 = puVar2 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    *param_1 = uVar5;
  }
  return iVar1;
}


