
/* ==== FUN_10009470 @ 10009470 ==== 
 * signature: undefined __cdecl FUN_10009470(undefined4 * param_1, uint param_2, DWORD_PTR * param_3)
 * body: 10009470-10009534
 */

void __cdecl FUN_10009470(undefined4 *param_1,uint param_2,DWORD_PTR *param_3)

{
  undefined1 uVar1;
  int *dwUser;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  do {
    dwUser = (int *)*param_3;
    if (dwUser == (int *)0x0) break;
    uVar5 = dwUser[1] - dwUser[7];
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    param_2 = param_2 - uVar5;
    puVar6 = (undefined4 *)(*dwUser + dwUser[7]);
    puVar7 = param_1;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    iVar2 = dwUser[7];
    param_1 = (undefined4 *)((int)param_1 + uVar5);
    dwUser[7] = iVar2 + uVar5;
    if (iVar2 + uVar5 < (uint)dwUser[1]) break;
    *param_3 = dwUser[6];
    iVar2 = dwUser[2];
    DVar3 = timeGetTime();
    if ((int)(iVar2 - DVar3) < 1) {
      dwUser[4] = dwUser[4] | 1;
    }
    else {
      timeSetEvent(iVar2 - DVar3,0,donemarker,(DWORD_PTR)dwUser,0);
    }
  } while (param_2 != 0);
  if (param_2 != 0) {
    uVar1 = *(undefined1 *)((int)param_3 + 0x2a);
    for (uVar5 = param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_1 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
      param_1 = param_1 + 1;
    }
    for (uVar5 = param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)param_1 = uVar1;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    param_3[7] = param_3[7] + param_2;
  }
  return;
}


