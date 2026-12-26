
/* ==== FUN_004895d0 @ 004895d0 ==== 
 * signature: undefined __stdcall FUN_004895d0(void)
 * body: 004895d0-0048972d
 */

void FUN_004895d0(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  CHAR local_128;
  char local_127 [39];
  CHAR local_100 [256];
  
  puVar5 = (undefined4 *)&DAT_005190f8;
  puVar6 = DAT_00519038;
  for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  DAT_0051903c = 0x11;
  FUN_0044e5a0(local_100,s_asifont_map_00519088);
  sVar1 = FUN_00476ec0(local_100,0);
  if (sVar1 != -1) {
    sVar4 = 0;
    if (0 < DAT_0051903c) {
      do {
        iVar3 = (int)sVar4;
        uVar2 = lstrlenA(*(LPCSTR *)(&DAT_005190fa + iVar3 * 0xc));
        FUN_00476f70(sVar1,*(LPCCH *)(&DAT_005190fa + iVar3 * 0xc),uVar2);
        lstrcpyA(&local_128,&DAT_005192c8);
        if (-1 < (short)(&DAT_005190f8)[iVar3 * 6]) {
          FUN_00490730((&DAT_005190f8)[iVar3 * 6],local_127);
        }
        sVar4 = sVar4 + 1;
        lstrcatA(&local_128,&DAT_005192c4);
        uVar2 = lstrlenA(&local_128);
        FUN_00476f70(sVar1,&local_128,uVar2);
        uVar2 = lstrlenA((&PTR_s_System_005190fe)[iVar3 * 3]);
        FUN_00476f70(sVar1,(&PTR_s_System_005190fe)[iVar3 * 3],uVar2);
        lstrcpyA(&local_128,&DAT_005192c8);
        lstrcatA(&local_128,
                 *(LPCSTR *)
                  ((int)&PTR_s_DontCare_005190e0 +
                  ((byte)(&DAT_00519103)[iVar3 * 0xc] >> 2 & 0xfffffffc)));
        lstrcatA(&local_128,&DAT_005192c0);
        uVar2 = lstrlenA(&local_128);
        FUN_00476f70(sVar1,&local_128,uVar2);
      } while (sVar4 < DAT_0051903c);
    }
    FUN_0045dd00(sVar1);
  }
  return;
}


