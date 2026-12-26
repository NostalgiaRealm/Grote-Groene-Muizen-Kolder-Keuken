
/* ==== switchD_1000:4e0c::caseD_1a @ 1000:0000 ==== 
 * signature: undefined4 __stdcall16near caseD_1a(void)
 * body: 1000:0000-1000:001f
 * note: Title:  smackx24                                                                         Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:08b6 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0002 Initial Heap Size:             2000 Initial Stack Size:            2000 Minimum Code Swap Size:        0000  Linker Version:  5.1 Target OS:       Windows Windows Version: 3.0  Program Flags:     05         Global Init         Single Data Application Flags: 82         Windows P.M. API Compatible         Library Module Other Flags:       04         Gangload Area 
 */

/* Title:  smackx24                                                                        
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:08b6
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0002
   Initial Heap Size:             2000
   Initial Stack Size:            2000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.1
   Target OS:       Windows
   Windows Version: 3.0
   
   Program Flags:     05
           Global Init
           Single Data
   Application Flags: 82
           Windows P.M. API Compatible
           Library Module
   Other Flags:       04
           Gangload Area
    */

undefined4 switchD_1000:4e0c::caseD_1a(void)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int in_CX;
  char *in_BX;
  long lVar4;
  int iStack_a;
  
                    /* Segment:    1
                       Offset:     00000a30
                       Length:     5a00
                       Min Alloc:  5a00
                       Flags:      0d70
                           Code
                           Moveable
                           Preload
                           Pure (Shareable)
                        */
  *(int *)(in_BX + -0x169b) = *(int *)(in_BX + -0x169b) + in_CX;
  in_BX[0x4d64] = in_BX[0x4d64] | (byte)((uint)in_BX >> 8);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  cVar3 = (char)DAT_1008_0164;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  iStack_a = 0xf;
  DAT_1008_130f = 0;
  iVar2 = iStack_a;
  do {
    iStack_a = iVar2;
    cVar3 = '\n';
    FUN_1000_5261();
    *(char *)(iStack_a + 0x12ff) = cVar3 + '0';
    lVar4 = FUN_1000_5261();
    iVar2 = iStack_a + -1;
  } while (lVar4 != 0);
  return CONCAT22(0x1008,iStack_a + 0x12ff);
}


