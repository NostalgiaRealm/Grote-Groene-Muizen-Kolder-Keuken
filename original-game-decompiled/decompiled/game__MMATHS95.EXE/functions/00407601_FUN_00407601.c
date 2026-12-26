
/* ==== FUN_00407601 @ 00407601 ==== 
 * signature: undefined __fastcall FUN_00407601(undefined4 param_1, undefined4 param_2, undefined4 param_3, short * param_4)
 * body: 00407601-00407603
 */

/* WARNING: Instruction at (ram,0x00407653) overlaps instruction at (ram,0x00407651)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall
FUN_00407601(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  int *piVar1;
  ushort uVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  char cVar5;
  int unaff_EBX;
  char *pcVar6;
  short *psVar7;
  undefined4 *unaff_ESI;
  uint uVar8;
  undefined4 *unaff_EDI;
  bool bVar9;
  short sStack00000010;
  short sStack00000012;
  short sStack00000014;
  short sStack00000016;
  uint uStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int in_stack_00000030;
  int in_stack_00000038;
  int in_stack_0000003c;
  
  uVar3 = in_EAX + 1;
  cVar5 = (char)param_2 + 'u';
  if (cVar5 != '\0') {
    *unaff_EDI = *unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((char)unaff_EBX == '\0') {
    if ((char)((uint)param_1 >> 8) != '\0') {
      return;
    }
    *(undefined1 *)(unaff_EBX + 0x4075) = *(undefined1 *)(unaff_EBX + 0x4075);
    piVar1 = (int *)(CONCAT31((int3)((uint)param_2 >> 8),cVar5) + uVar3);
    *piVar1 = *piVar1 + uVar3;
    FUN_00401be0(param_4,(short *)&DAT_0050f5b8,(short *)&stack0xfffffff8);
    uVar2 = FUN_00401be0((short *)&stack0xfffffff8,(short *)&DAT_00512ab2,&DAT_00512658);
    uVar3 = (uint)uVar2;
  }
  if ((char)uVar3 != '\0') {
    uStack00000018 = 0;
    sStack00000016 = DAT_00512658;
    sStack00000010 = DAT_0051265a;
    sStack00000014 = DAT_0051265c;
    sStack00000012 = DAT_0051265e;
    iStack0000001c = in_stack_00000038;
    uVar3 = 0x35;
    iStack00000020 = in_stack_0000003c;
    FUN_00402650(&DAT_00512658);
    pcVar6 = (char *)(in_stack_00000030 + 0xae0);
    psVar7 = (short *)(in_stack_00000030 + 0xc70);
    do {
      bVar9 = false;
      if (uVar3 < 0x40) {
        bVar9 = (1 << ((byte)uVar3 & 0x1f) &
                *(uint *)((int)&stack0x0000001c + ((uVar3 & 0xffffffe7) >> 3))) != 0;
      }
      if (bVar9) {
        if (uStack00000018 == 0) {
          uStack00000018 = uVar3;
        }
        if (((((sStack00000014 <= psVar7[2]) && (*psVar7 <= sStack00000016)) &&
             (psVar7[1] <= sStack00000010)) &&
            (((sStack00000012 <= psVar7[3] && ((pcVar6[0x16] & 0x10U) == 0)) &&
             (((pcVar6[1] & 0x3fU) == 0 &&
              ((*pcVar6 == '\x10' && (iVar4 = FUN_004011d0(*(undefined4 *)(pcVar6 + 2)), iVar4 != 0)
               ))))))) && (uVar8 = uVar3, *(char *)(iVar4 + 0xe) == '\x01')) break;
        if (uVar3 < 0x40) {
          *(uint *)((int)&stack0x0000001c + ((uVar3 & 0xffffffe7) >> 3)) =
               *(uint *)((int)&stack0x0000001c + ((uVar3 & 0xffffffe7) >> 3)) &
               ~(1 << ((byte)uVar3 & 0x1f));
        }
        if ((iStack0000001c == 0) && (uVar8 = 0, iStack00000020 == 0)) break;
      }
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar6 + -0x18;
      psVar7 = psVar7 + -4;
      uVar8 = 0;
    } while (5 < uVar3);
    if (uVar8 == 0) {
      uVar8 = 6;
      FUN_0040a780(&DAT_00512658);
    }
    psVar7 = (short *)(in_stack_00000030 + 0xac8 + uVar8 * 8);
    if (uVar8 <= uStack00000018) {
      do {
        bVar9 = false;
        if (uVar8 < 0x40) {
          bVar9 = (*(uint *)((int)&stack0x00000038 + ((uVar8 & 0xffffffe7) >> 3)) &
                  1 << ((byte)uVar8 & 0x1f)) != 0;
        }
        if ((((bVar9) && (sStack00000016 <= psVar7[2])) && (*psVar7 <= sStack00000014)) &&
           ((psVar7[1] <= sStack00000012 && (sStack00000010 <= psVar7[3])))) {
          FUN_00406430((short)uVar8,in_stack_00000030);
        }
        uVar8 = uVar8 + 1;
        psVar7 = psVar7 + 4;
      } while (uVar8 <= uStack00000018);
    }
    FUN_00407830(&DAT_00512658);
  }
  return;
}


