// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 8

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(uint param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  byte *pbVar1;
  uint unaff_r6;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  if (!in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = param_3;
  if (in_ZR || in_NG != (bool)in_OV) {
    pbVar1 = param_3 + ((int)param_1 >> 7);
    param_1 = (uint)*param_3;
  }
  if (!in_NG) {
    unaff_r6 = unaff_r6 + 0x4fb;
    register0x00000054 = *(BADSPACEBASE **)unaff_r6;
  }
  if (in_ZR) {
    unaff_r6 = (uint)register0x00000054 ^ 0x2080000;
  }
  coprocessor_store2(2,in_cr10,pbVar1 + -0x284);
  if (in_ZR) {
    software_interrupt(0xb9ff9);
    *param_4 = param_1;
  }
  else {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(uint param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  byte *pbVar1;
  uint unaff_r6;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  pbVar1 = param_3;
  if (in_ZR || in_NG != (bool)in_OV) {
    pbVar1 = param_3 + ((int)param_1 >> 7);
    param_1 = (uint)*param_3;
  }
  if (!in_NG) {
    unaff_r6 = unaff_r6 + 0x4fb;
    register0x00000054 = *(BADSPACEBASE **)unaff_r6;
  }
  if (in_ZR) {
    unaff_r6 = (uint)register0x00000054 ^ 0x2080000;
  }
  coprocessor_store2(2,in_cr10,pbVar1 + -0x284);
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint unaff_r6;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  if (!in_NG) {
    unaff_r6 = unaff_r6 + 0x4fb;
    register0x00000054 = *(BADSPACEBASE **)unaff_r6;
  }
  if (in_ZR) {
    unaff_r6 = (uint)register0x00000054 ^ 0x2080000;
  }
  coprocessor_store2(2,in_cr10,param_3 + -0x284);
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                  undefined1 param_5)

{
  uint unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  if (in_ZR) {
    unaff_r6 = (uint)&param_5 ^ 0x2080000;
  }
  coprocessor_store2(2,in_cr10,param_3 + -0x284);
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  coprocessor_store2(2,in_cr10,param_3 + -0x284);
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  coprocessor_store2(2,in_cr10,param_3 + -0x284);
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr14;
  
  if (in_CY && !in_ZR) {
    coprocessor_storelong(0xd,in_cr14,unaff_r6);
  }
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_ZR) {
    software_interrupt(0xb9ff9);
  }
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


