/** 
 * Eva to LLVR IR compiler
*/

#ifndef EVA_LLVM_h
#define EVA_LLVM_h

#include <string>

#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/Module.h"

class EvaLLVM {
public:
    EvaLLVM() { moduleInit(); }
    /* 
    Excute a program
    */
    private:
        void moduleInit() {
            ctx = std::make_unique<llvm::LLVMContext>();
            module = std::make_unique<llvm::Module>("eva_module", *ctx);
            builder = std::make_unique<llvm::IRBuilder<>>(*ctx);
        }

    void exec(const std::string& program) {
        // 1. Parse the program
        // 2. Compile LLVM IR
        // 3. save module IR to file:
        saveModuleToFile("./out.ll");
    }

    private: 
    void saveModuleToFile(const std::string& fileName) {
        std::error_code errorCode;
        llvm:raw_fd_ostream outLL(fileName, errorCode);
        module->print(outLL, nullptr);
    }

    private:
    std::unique_ptr<llvm::LLVMContext> ctx;

    std::uniqueptr<llvm::Module> module;

    std::unique_ptr<llvm::IRBuilder<>> builder;
};

#endif 