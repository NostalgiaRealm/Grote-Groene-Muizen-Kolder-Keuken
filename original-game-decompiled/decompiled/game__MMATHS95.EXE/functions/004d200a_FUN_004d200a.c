
/* ==== FUN_004d200a @ 004d200a ==== 
 * signature: undefined4 __fastcall FUN_004d200a(undefined4 param_1, undefined4 param_2)
 * body: 004d200a-004d200b
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_004d200a(undefined4 param_1,undefined4 param_2)

{
  undefined6 uVar1;
  char cVar2;
  char cVar4;
  undefined4 in_EAX;
  int iVar3;
  byte bVar5;
  byte *pbVar6;
  char cVar8;
  char *pcVar9;
  int unaff_EBP;
  undefined6 *unaff_EDI;
  char cVar7;
  char cVar10;
  
  uVar1 = *unaff_EDI;
  cVar8 = (char)uVar1 + (char)param_1;
  bVar5 = (char)param_1 + cVar8;
  cVar4 = (char)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + cVar4;
  cVar10 = (char)((uint6)uVar1 >> 8) + cVar4;
  pcVar9 = (char *)CONCAT22((short)((uint6)uVar1 >> 0x10),CONCAT11(cVar10,cVar8));
  cVar8 = (char)((uint)param_1 >> 8);
  cVar7 = (char)((uint)param_2 >> 8) + cVar8;
  pbVar6 = (byte *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar7,(char)param_2 * '\x02'));
  iVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar4 + cVar10,cVar2));
  *pcVar9 = *pcVar9 + cVar2;
  *(byte *)(unaff_EBP + -9) = *(byte *)(unaff_EBP + -9) & bVar5;
  *(int *)pbVar6 = *(int *)pbVar6 + iVar3;
  switch(*(undefined2 *)
          (((uint)&stack0x00000020 |
           CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8 + cVar7,bVar5)) >>
                          8),bVar5 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 |
                             *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 |
                             *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 |
                             *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 | *pbVar6 |
                             *pbVar6 | *pbVar6 | *(byte *)(iVar3 + *(int *)(iVar3 + 0xa0a0706)))) +
          4)) {
  case 0xff9a:
    return 0x26f;
  case 0xff9b:
    return 0x2b3;
  default:
    return 0xf5;
  case 0xfff8:
    return 0x2b4;
  case 0xfff9:
    return 0x275;
  case 0xfffa:
    return 0x274;
  case 0xfffb:
    return 0x273;
  case 0xfffc:
    return 0x272;
  case 0xfffd:
    return 0x271;
  case 0xfffe:
    return 0x270;
  case 0xffff:
    return 0x26e;
  }
}


