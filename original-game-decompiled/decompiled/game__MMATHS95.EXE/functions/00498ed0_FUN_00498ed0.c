
/* ==== FUN_00498ed0 @ 00498ed0 ==== 
 * signature: undefined __stdcall FUN_00498ed0(int param_1, ushort param_2)
 * body: 00498ed0-00499024
 */

void FUN_00498ed0(int param_1,ushort param_2)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  piVar5 = (int *)FUN_00402eb0(param_1,param_2,'\n');
  if (piVar5 != (int *)0x0) {
    iVar6 = FUN_004010c0(*(undefined4 *)(*piVar5 + 2));
    if (iVar6 != 0) {
      uVar7 = FUN_004988f0(piVar5);
      if ((char)uVar7 == '\0') {
        cVar3 = '\0';
        if ((short)param_2 < 0x40) {
          cVar3 = '\x01' - ((*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x1444 + param_1) &
                            1 << ((byte)param_2 & 0x1f)) == 0);
        }
        if (cVar3 == '\0') {
          uVar1 = *(undefined1 *)(*piVar5 + 0xd);
          *(undefined1 *)(*piVar5 + 0xd) = 1;
          FUN_00499280(piVar5,1);
          *(undefined1 *)(*piVar5 + 0xd) = uVar1;
        }
        else {
          FUN_00499280(piVar5,0);
          FUN_004988a0(piVar5,0);
        }
        FUN_00498920(piVar5,1);
        FUN_00499100(piVar5,(char)((*(uint *)(iVar6 + 0x20) & 0x10) >> 4));
        iVar2 = *piVar5;
        if ((*(char *)(iVar2 + 9) == '\0') || (*(char *)(iVar2 + 10) == '\0')) {
          cVar3 = FUN_00423960();
          if (cVar3 == '\0') {
            FUN_00499170(piVar5,'\x01' - ((*(uint *)(iVar6 + 0x20) & 0x100) == 0));
          }
          else {
            uVar7 = FUN_00402740();
            *(uint *)(*piVar5 + 0x16) = uVar7;
          }
        }
        else {
          *(undefined1 *)(iVar2 + 6) = 1;
        }
      }
      FUN_00499030(piVar5);
      bVar4 = FUN_00499070(piVar5);
      if (bVar4) {
        if ((*(byte *)(iVar6 + 0x20) & 0x10) == 0) {
          if ((*(char *)(*piVar5 + 9) == '\0') || (*(char *)(*piVar5 + 10) == '\0')) {
            FUN_004991e0(piVar5);
          }
        }
        else {
          uVar7 = FUN_004990a0(piVar5);
          if ((char)uVar7 == '\0') {
            *(undefined1 *)(*piVar5 + 8) = 1;
            return;
          }
        }
      }
    }
  }
  return;
}


