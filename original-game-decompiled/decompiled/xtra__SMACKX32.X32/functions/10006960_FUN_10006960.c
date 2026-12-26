
/* ==== FUN_10006960 @ 10006960 ==== 
 * signature: undefined4 __cdecl FUN_10006960(int param_1, int param_2)
 * body: 10006960-10006c38
 */

undefined4 __cdecl FUN_10006960(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint local_464;
  uint local_460;
  uint local_45c;
  int local_458;
  undefined4 local_454;
  undefined4 local_450;
  int local_44c;
  int local_448;
  int local_444;
  int local_440;
  uint local_438;
  uint local_434;
  CHAR local_418 [24];
  CHAR local_400 [1024];
  
  iVar7 = *(int *)(param_1 + 4);
  if (*(int *)(iVar7 + 0x48) == 0) {
    return 0;
  }
  _SmackSummary_8(*(int *)(iVar7 + 0x48),(int *)&local_464);
  if (local_460 == 0) {
    wsprintfA(local_418,s_As_fast_as_possible__100178a0);
  }
  else {
    uVar2 = FUN_10006c60(100000,local_460);
    uVar3 = FUN_10006c40(100000,local_460);
    wsprintfA(local_418,s__li__li_100178b8,uVar3,uVar2);
  }
  uVar2 = local_458 * 1000;
  FUN_10006c60(1000,local_434);
  FUN_10006c40(1000,local_434);
  FUN_10006c60(1000,local_438);
  FUN_10006c40(1000,local_438);
  FUN_10006c60(local_440 * 100,local_464);
  FUN_10006c40(local_440 * 100,local_464);
  FUN_10006c60(local_448 * 100,local_464);
  FUN_10006c40(local_448 * 100,local_464);
  FUN_10006c60(local_44c * 100,local_464);
  FUN_10006c40(local_44c * 100,local_464);
  FUN_10006c60(local_444 * 100,local_464);
  FUN_10006c40(local_444 * 100,local_464);
  uVar3 = FUN_10006c60(local_45c,1000);
  uVar4 = FUN_10006c40(local_45c,1000);
  uVar5 = FUN_10006c40(*(uint *)(iVar7 + 0x98),1000);
  uVar6 = FUN_10006c60(uVar2,*(uint *)(iVar7 + 0x98));
  uVar2 = FUN_10006c40(uVar2,*(uint *)(iVar7 + 0x98));
  iVar7 = wsprintfA(local_400,s_Frame_rate___s_Frame_rate_obtain_100178c0,local_418,uVar2,uVar6,
                    local_458,local_454,local_450,uVar5,uVar4,uVar3);
  if (0x400 < iVar7) {
    return 0x80040002;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  uVar8 = (**(code **)(*piVar1 + 100))(piVar1,local_400,param_2 + 0xc);
  return uVar8;
}


