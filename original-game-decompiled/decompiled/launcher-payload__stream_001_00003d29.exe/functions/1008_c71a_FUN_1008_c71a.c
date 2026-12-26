
/* ==== FUN_1008_c71a @ 1008:c71a ==== 
 * signature: undefined __cdecl16far FUN_1008_c71a(void)
 * body: 1008:c71a-1008:c92c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_c71a(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int local_a;
  
  uVar5 = DAT_1018_05b2;
  local_a = DAT_1018_05b0;
  iVar3 = FUN_1008_adb0();
  if (iVar3 == 0) {
    while( true ) {
      uVar7 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if ((*(int *)((int)_DAT_1018_052a + 0x16) != 0) ||
         (*(char *)((int)_DAT_1018_052a + 0x18) != '\0')) break;
      if (*_DAT_1018_00f4 == '?') break;
      if (*_DAT_1018_00f4 == '\0') {
        iVar6 = (int)((ulong)_DAT_1018_00f4 >> 0x10) +
                (-(uint)((char *)0xffd4 < (char *)_DAT_1018_00f4) & 0x8c);
        pcVar4 = (char *)FUN_1008_c430((char *)_DAT_1018_00f4 + 0x2b,iVar6);
        for (iVar3 = DAT_1018_05ae; iVar3 != 0; iVar3 = iVar3 + -1) {
          pcVar4 = (char *)FUN_1008_c430(pcVar4,iVar6);
        }
        if ((((DAT_1018_00f4[1] & 4U) == 0) && (*pcVar4 == '\0')) &&
           (((DAT_1018_045a & 0x40) == 0 || ((DAT_1018_00f4[2] & 8U) != 0)))) {
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xffd4 < DAT_1018_00f4) & 0x8c);
          uVar7 = FUN_1008_c0ee(DAT_1018_00f4 + 0x2b,iVar3,0x14);
          FUN_1000_026e(local_a,uVar5,uVar7,iVar3);
          *(undefined1 *)(local_a + 0x13) = 0;
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfffc < DAT_1018_00f4) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_00f4 + 5);
          *(undefined2 *)(local_a + 0x14) = *(undefined2 *)(DAT_1018_00f4 + 3);
          *(undefined2 *)(local_a + 0x16) = uVar7;
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfff8 < DAT_1018_00f4) & 0x8c);
          uVar1 = *(uint *)(DAT_1018_00f4 + 7);
          iVar3 = *(int *)(DAT_1018_00f4 + 9);
          uVar2 = *(uint *)(local_a + 0x14);
          iVar6 = *(int *)(local_a + 0x16);
          *(int *)(local_a + 0x18) = uVar1 - *(uint *)(local_a + 0x14);
          *(int *)(local_a + 0x1a) = (iVar3 - iVar6) - (uint)(uVar1 < uVar2);
          *(undefined2 *)(local_a + 0x20) = *(undefined2 *)(DAT_1018_00f4 + 0xb);
          *(undefined2 *)(local_a + 0x22) = *(undefined2 *)(DAT_1018_00f4 + 0xd);
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfff0 < DAT_1018_00f4) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_00f4 + 0x11);
          *(undefined2 *)(local_a + 0x1c) = *(undefined2 *)(DAT_1018_00f4 + 0xf);
          *(undefined2 *)(local_a + 0x1e) = uVar7;
          *(char *)(local_a + 0x24) = DAT_1018_00f4[1];
          DAT_1018_047a = DAT_1018_047a + 1;
          if (0x3ff < DAT_1018_047a) break;
          local_a = local_a + 0x26;
        }
      }
      FUN_1008_a41c();
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


