# Coursework 2 Project Planning exercise

Planning is the keystone of successful programming, but it need not all be dry paperwork.  The idea of experimenting with code in a series of feasibility studies can really help identify which approach to take.

In this exercise, you have some thinking to do, and you should get together with others in your peer group (other students) to discuss ideas.

First, though, grab a copy of this project by going to it on CSGitLab and using the "Fork" button near the top right corner.

![image.png](./image.png)

Please set your version of the project to "private" after forking.

## Goals 

Identify the key goals you need to complete for the coursework

1. using system commands
1. being able to create files and directories 
1. generating tree diagrams 
1. creating tags 
1. searching for tags


## Requirements to fulfill goals

What do you need to be able to meet those goals?  This can include clearer specifications, tests (what needs testing, how to test it?), knowledge etc.

1. I will watch videos for understanding system commands
1. I will look back on my past lessons for understanding how to use mkdir and fopen
1. I will look back on past lessons and understood how to install and use tree diagrams to show all the files within the current directory
1. I will research online how to generate tags as well as practice onmy own to understand the code behind it
1. I will research online how to search tags as well as practice onmy own to understand the code behind it

## Dependencies (mapping goals/requirements etc)

Which requirements relate to which goals - think about drawing out a Product Breakdown for the coursework

1. through learning how to create tags I will also learn how to search through tags
1. By learning how to initialize new git repos i will gain a better understanding of how to use system commands
1. By learning system commands I will be able to effectively implement tree diagrams using the tree command in system
1. By learning how to create new files I will also learn how to create new directories 
1. By revisiting my past lessons I will also gain a better understanding of creating new files and directories and learning how to use them.

_**Hint**_: This might look something like this:

```mermaid
graph LR

    
    Project --> 1_must_haves
    subgraph "Must have"
    1_must_haves --> 1_create_folder_structure
    1_must_haves --> 2_abort_if_exists
    1_must_haves --> 3_initialise_git
    1_must_haves --> 4_feature_management
    end
    
    4_feature_management --> manage_features
    subgraph "manage features"
        manage_features(Manage Features)
        manage_features --> 1_shorthand_codes
        manage_features --> 2_shorthand_lookup
        manage_features --> 3_git_branch_per_feature
    end
 
    Project --> 2_should_haves
    subgraph "Should have"
    2_should_haves --> 5_renaming_features
    2_should_haves --> 6_moving_features
    2_should_haves --> 7_tree_diagram
    2_should_haves --> 8_time_workload_data
    2_should_haves --> 9_time_workload_on_diagram
    end
    
    Project --> 3_could_haves
    Project --> 4_wont_haves
    Project --> readme.md
    

```

## Plan:

### What experimental code can I write now? (feasibility studies)

1. create new file
1. create new directory 
1. renaming file
1. rename directory
1. moving files

_**Hint**_: try modifying the make file created in week4, consider the code in the videos for ideas about automating your code build, and the video on restucturing your project folder, for instance.

### What were the results of trying things out?

1. I was succesful in generating new files using fopen
1. I was successful in creating new dircetories using mkdir
1. I was successful in renaming files using the rename function
1. I was successful in renaming directories using the rename function
1. I was succesful in moving files through the use of string concatenation and the rename function
